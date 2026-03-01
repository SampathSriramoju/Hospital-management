#include<stdio.h>
#include<string.h>

struct patient{
    int pid;
    char name[100];
    int age;
    char disease[100];
    char doctor[100];
    char date[100];
};

struct appointment{
    int aid;
    int pid;
    char doctor[100];
    char date[100];
    char time[100];
};

int main(){
    struct patient p[50];
    struct appointment a[50];
    int pc=0,ac=0;
    int choice,i;
    FILE *fp;

    while(1){
        printf("\n        HOSPITAL MANGEMENT          \n");
        printf("1. Patient intake\n");
        printf("2. View Patients\n");
        printf("3. Book Appoinment Logs \n");
        printf("4. View Appointment Log \n");
        printf("5. Exit \n");
        printf("Enter choice : ");
        scanf("%d",&choice);

        switch(choice){

        case 1:
            printf("Enter Patient ID  : ");
            scanf("%d",&p[pc].pid);
            printf("Enter Name        : ");
            scanf(" %[^\n]",p[pc].name);
            printf("Enter Age         : ");
            scanf("%d",&p[pc].age);
            printf("Enter Disease     : ");
            scanf(" %[^\n]",p[pc].disease);
            printf("Enter Doctor Name : ");
            scanf(" %[^\n]",p[pc].doctor);
            printf("Enter intake Date(DD/MM/YYYY) : ");
            scanf(" %[^\n]",p[pc].date);

            fp=fopen("patient.txt","a");
            if(fp==NULL){
                printf("File error!\n");
                break;
            }
            fprintf(fp,"%d %s %d %s %s %s\n",p[pc].pid,p[pc].name,p[pc].age,p[pc].disease,p[pc].doctor,p[pc].date);
            fclose(fp);

            pc++;
            printf("Patient Intake Recorded! \n");
            break;

        case 2:
            printf("\nID\t\t\tName\t\t\tAge\t\t\tDisease\t\t\tDoctor\t\t\tDate\n");
            for(i=0;i<pc;i++){
                printf("%d\t\t\t%s\t\t\t%d\t\t\t%s\t\t\t%s\t\t\t%s\n",p[i].pid,p[i].name,p[i].age,p[i].disease,p[i].doctor,p[i].date);
            }
            break;

        case 3:
            printf("Enter Appointment ID    : ");
            scanf("%d",&a[ac].aid);
            printf("Enter Patient ID        : ");
            scanf("%d",&a[ac].pid);
            printf("Enter Doctor Name       : ");
            scanf(" %[^\n]",a[ac].doctor);
            printf("Enter  Appointment Date : ");
            scanf(" %[^\n]",a[ac].date);
            printf("Enter Time              : ");
            scanf(" %[^\n]",a[ac].time);

            fp=fopen("appointment.txt","a");
            if(fp==NULL){                
                printf("File error!\n");
                break;
            }
            fprintf(fp,"%d %d %s %s %s\n",a[ac].aid,a[ac].pid,a[ac].doctor,a[ac].date,a[ac].time);
            fclose(fp);

            ac++;
            printf("Appointment Booked(Logged) Successfully!\n");
            break;

        case 4:
            fp=fopen("appointment.txt","r");
            if(fp==NULL){
                printf("No Appointment Logs Found !\n");
                break;
            }
            printf("\nAID\t\t\tPID\t\t\tDoctor\t\t\tDate\t\t\tTime\n");
            while(fscanf(fp,"%d %d %s %s %s",&a[0].aid,&a[0].pid,a[0].doctor,a[0].date,a[0].time)==5){
                printf("%d\t\t\t%d\t\t\t%s\t\t\t%s\t\t\t%s\n",a[0].aid,a[0].pid,a[0].doctor,a[0].date,a[0].time);
            }
            fclose(fp);
            break;

        case 5:
            printf("         THANK YOU!          \n");
            return 0;

        default:
            printf("Invalid Choice!\n");
        }
    }
}
