#include<stdio.h>
intmain(void)
{
	file*
	double value=0.0;
	double sum=0.0;
	double min=0.0;
	double max=0.0;
	int found=0;
	fp=fopen("number.txt","r")
	if(fp==null)
	{printf("error:cannot be open number.txt:\n");
	return1;
	}
	while)(fscanf(fp,%d,rvalue)==1);
	for(i=0;i<n;i++)
	{min=value;
	max=value;
	}
	else
	{if (value<min)
	min=value;
	if(value>max)
	max=value;
	}
	sum+=value;
	count++;
	fclose(fp);
	}
	if(count==1)
	{
		printf("not bfound any number in the file\n");
		return0;
	}
	("sum=%.2f\n",sum);
	printf("min=%.2f",min);
	printf("max=%.2f\n",max);
	return0;
}
