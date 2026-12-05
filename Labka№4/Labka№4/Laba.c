#include<stdio.h>
#include<math.h>
int main(void) { 
	// 246
	double start, end, step, xx, yy;
	printf("246. Enter start, end, step: ");
	scanf("%lf %lf %lf", &start, &end, &step);
	if (start <= end && step > 0) {
		printf("\tx\t\t F(x)\n");
		for (xx = start; xx <= end; xx += step) {
			yy = -cos(2 * xx);
			printf("\t%.4f\t\t %.4f\n", xx, yy);
		}
	}
	else {
		printf("Vot takaya vot huyn`a sabachka\n");
	}

	// 73
	int z, f, g;
	double suma, term;
	suma = 1;
	printf("73. Enter n (1 < n <= 10): ");
	scanf("%d", &z);
	if (z > 1 && z <= 10) {
		f = 1;
		for (g = 1; g <= z; g++) {
			f *= g;
			term = 1.0 / f;
			suma += term;
		}
		printf("%.4f\n", suma);
	}
	else {
		printf("Huynya n\n");
	}

	// 57
	int j, m, sign;
	double part, total;
	total = 0;
	sign = 1;
	printf("57. Enter the number of terms: ");
	scanf("%d", &m);
	for (j = 1; j <= m; j++) {
		part = (double)sign / j;
		total += part;
		sign = -sign;
	} printf("%.4f\n", total);

	// 148
	int a1, b1, c1, left, right, q;
	for(q = 100; q <= 999; q++) {
		a1 = q / 100;
		b1 = (q / 10) % 10;
		c1 = q % 10;
		if (a1 != b1 && a1 != c1 && b1 != c1){
			left = a1 * a1 - b1 * b1 - c1 * c1;
			right = a1 - b1 - c1;
			if (left == right) {
				printf("148. %d\n", q);
			}
		}
		
	}
	// 129
    int t, k, d, v;
	for (t = 1000; t <= 9999; t++) {
		k = t;
		v = 0;
		while (k > 0) {
			d = k % 10;
			v += d * d * d * d * d;
			k /= 10;
		}
		if (v == t) {
			printf("129. %d = %d\n", t, v);
		}
	}
  //122
    int number, s, e, x, sum;
	double ratio, max;
	max = 0;    
    for (number = 100; number <= 999; number++) {
		s = number / 100;   
		e = (number / 10) % 10;
		x = number % 10;
		sum = s + e + x;
		ratio = (double)number / sum;
		if (ratio > max) {
			max = ratio;
		}
	} printf("122. Max ratio = %.2f\n", max); 

    // 1
	int num;
    printf("1.Enter a number to reverse: ");
    scanf("%d", &num);
	int reverse = 0;
	int digit;  
	int original_num = num;
    while (num > 0) {
		digit = num % 10;
		reverse = reverse * 10 + digit;
		num /= 10;
	}if (reverse > original_num) {
        printf("%d > %d\n", reverse, original_num);
	}
	else if (reverse < original_num) {
        printf("%d < %d\n", reverse, original_num);
	}
	else {
		printf("%d = %d\n", reverse, original_num);
	}
	

   // 185
    int p = 2;
    double y, a; 
	printf("185.Enter a: ");    
    scanf("%lf", &a);
    y = 1 + 1.0 / p;
    while (y >= a) {
        printf("%.4f\n", y);
		p++;
		y = 1 + 1.0 / p;
    }   
    
   // 184
    int i = 1;
    int n;
    printf("184.Enter n: ");
    scanf("%d", &n);
    while (i * i <= n) {
        printf("%d ", i);
        i++;
    }
    printf("\n%d\n\n", i);

    //10
    int lb;
    double kg = 0;
	printf("10.\n lb     kg\n");
    for (lb = 1; lb <= 10; lb++) {
        kg += 0.453;
        printf("%d\t%.3f\n", lb, kg);
    }
	return 0;	
}