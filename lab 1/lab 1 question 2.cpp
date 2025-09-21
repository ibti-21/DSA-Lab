#include<iostream>
using namespace std;

int main(){
	int subjects = 5;
	int students = 5;

	string *names =new string[students]{"Ali","Hiba","Asma","Zain","Faisal"};

	double **grades = new double*[students];
	for(int i=0;i<students;i++){
		grades[i] = new double[subjects];
	}

	double temp [5][5] = {
		{3.66, 3.33, 4.0, 3.0, 2.66},   // Ali
        {3.33, 3.0, 3.66, 3.0, -1},     // Hiba
        {4.0, 3.66, 2.66, -1, -1},      // Asma
        {2.66, 2.33, 4.0, -1, -1},      // Zain
        {3.33, 3.66, 4.0, 3.0, 3.33}    // Faisal
	}

	for(int i=0;i < students ; i++){
        for (int j = 0; j < subjects; j++)
		{
			grades[i][j] = temp[i][j];
		}
		
	}

	for(int i=0; i<students ; i++){
		double sum = 0.0;
		int count;
		for(int j=0;j<subjects;j++){
			sum += grades[i][j];
			count++;
		}

		if(count >0){
		double gpa = sum / count;
		cout<<names[i]<<"'s Gpa: "<<gpa<<endl;
	}
	}
	for (int i = 0; i < students; i++) {
        delete[] grades[i];
    }
    delete[] grades;
    delete[] names;
}