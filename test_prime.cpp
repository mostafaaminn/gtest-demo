#include <gtest/gtest.h>
#include <string> 

std::string factorize(int n) {
	std::string result = "";

	if (n<=1){
	return "";
	}

	for(int i = 2; i*i<=n;i++) {
		while(n%i == 0) {
		result = result + std::to_string(i) + " "; 
		n = n/i;
	}
}

	if(n > 1) {
		result = result + std::to_string(n) + " ";
	}

	if (!result.empty()) {
	result.pop_back();
	}

	return result;
}

TEST(PrimeFactorTest, HandlesOne) {
	EXPECT_EQ(factorize(1), "");
}

TEST(PrimeFactorTest, HandlesPrimeNumber) {
	EXPECT_EQ(factorize(13), "13"); 
}

TEST(PrimeFactorTest, HandlesCompositeNumber) {
        EXPECT_EQ(factorize(60), "2 2 3 5"); 
}

TEST(PrimeFactorTest, HandlesPowerOfPrime) {
        EXPECT_EQ(factorize(16), "2 2 2 2"); 
}

TEST(PrimeFactorTest, HandlesLargerNumber) {
        EXPECT_EQ(factorize(360), "2 2 2 3 3 5"); 
}



