#include<stdio.h>

void possibilities(int input[][9],int possible[][9]);
void getColumn(int input[][9],int k,int col[9]);
int checkRows(int row[],int num);
int checkColumns(int col[],int num);
int checkBox(int matrix[][3],int num);
int solve(int input[][9],int i,int j);

//main function
int main(){
	int input[9][9];
	
	//inputs
	printf("Enter the sudoku in the form of a matrix below\n");
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			scanf("%d",&input[i][j]);
		}
	}
	printf("\n\n");
	
	int possible[9][9]={0};
	int possible_past[9][9]={0};
	int not_solved=1;
	int stuck=0;
	while(not_solved&&(!stuck)){
		for(int i=0;i<9;i++){
			for(int j=0;j<9;j++){
				possible_past[i][j]=possible[i][j];
			}
		}
		//calling the function to create the matrix of possible values
		possibilities(input,possible);
		
		//filling a box
		for(int i=0;i<9;i++){
			for(int j=0;j<9;j++){
				if((possible[i][j]==1)&&(input[i][j]==0)){
					input[i][j]=solve(input,i,j);
				}
			}
		}
		//checking if solved
		not_solved=0;
		for(int i=0;i<9;i++){
			for(int j=0;j<9;j++){
				if(input[i][j]==0){
					not_solved=1;
				}
			}
		}
		//checking if stuck
		stuck=1;
		for(int i=0;i<9;i++){
			for(int j=0;j<9;j++){
				if(!(possible_past[i][j]==possible[i][j])){
					stuck=0;
				}
			}
		}
	}
	
	if(stuck){
		printf("\nGot stuck\n\n");
	}
	
	//final output
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			printf("%d ",input[i][j]);
		}
		printf("\n");
	}

	return 0;
}



//function to calculate the number of possibilities of each element
void possibilities(int input[][9],int possible[][9]){
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			int count=0;
			int col[9];
			int sm[3][3];
			getColumn(input,j,col);
			for(int a=0;a<3;a++){
				for(int b=0;b<3;b++){
					sm[a][b]=input[a+3*(i/3)][b+3*(j/3)];
				}
			}
			for(int k=1;k<=9;k++){
				if((!checkRows(input[i],k))&&(!checkColumns(col,k))&&(!checkBox(sm,k))){
					count++;
				}
			}
			possible[i][j]=count;
		}
	}
}



//function to extract a desired coulmn from a matrix
void getColumn(int input[][9],int k,int col[9]){
	for(int i=0;i<9;i++){
		col[i]=input[i][k];
	}
}



//function to check if there is a specific number in the row we want to check.
int checkRows(int row[],int num){
	for(int i=0;i<9;i++){
		if(num==row[i]){
			return 1;
		}
	}
	return 0;
}

//function to check if there is a specific number in the column we want to check.
int checkColumns(int col[],int num){
	for(int i=0;i<9;i++){
		if(num==col[i]){
			return 1;
		}
	}
	return 0;
}

//function to check if there is a specific number in the submatrix we want to check.
int checkBox(int matrix[][3],int num){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(num==matrix[i][j]){
				return 1;
			}
		}
	}
	return 0;
}

//function to solve for a single elemnt
int solve(int input[][9],int i,int j){
	int col[9];
	getColumn(input,j,col);
	int sm[3][3];
	for(int a=0;a<3;a++){
		for(int b=0;b<3;b++){
			sm[a][b]=input[a+3*(i/3)][b+3*(j/3)];
		}
	}

	for(int k=1;k<=9;k++){
		if((!checkRows(input[i],k))&&(!checkColumns(col,k))&&(!checkBox(sm,k))){
			return k;
		}
	}
}



















