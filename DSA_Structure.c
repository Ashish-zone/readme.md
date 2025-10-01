

//structur;

// syntax==struct structurename{
//	data-type member1;
//////	data-type member2;
//////	data-type member3;
//////	|


//#include<stdio.h>
//struct student{
//
//int id;// 4byts
//char name;//50byts
//float marks;//4byts
//};//s1,s2,s3//3rd way
//int main(){
////////	struct student s1,s2;// 1st way delare variable for struture with
//////	// 2nd way struct student s1={101,"ashish",45.6};
//////	printf("%d",sizeof(struct student));
//////return 0;	
//////}


//#include<stdio.h>
//struct student{
//	int id;
//	char name[50];
//	float marks;
//};
//int main(){
//	struct student s1={1,"amit",90.5};
//////	struct student s2={2,"sumit",99.5};	
//////	printf("id.:%d\n name : %s\n marks: %.2f",s1.id,s1.name,s1.marks);
//////		printf("\nid.:%d\n name : %s\n marks: %.2f",s2.id,s2.name,s2.marks);
//////	return 0;
//////}


//pointer with structure


#include<stdio.h>
struct student{
	int rollno;
	char name[20];
	float marks;
};

int main(){
	struct student s={1,"ankit",90.7};
		struct student *ptr=&s;
	printf("rollno: %d",ptr->rollno);
		printf("\n name: %d",ptr->name);
			printf("\n marks: %d",ptr->marks);
	return 0;
}


