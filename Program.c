#include <stdio.h>

float predict(
    float X1, float X2, float X3, float X4,
    float X5, float X6, float X7, float X8)
{
    return 73939.7148f

    + 2618.4023f * X1
    - 641.5982f * X2
    + 427.6094f * X3
    - 534.6038f * X4
    + 16.6369f * X5
    - 0.0934f * X6
    + 69.2821f * X7
    + 3.0992f * X8

    - 170981.8669f * (X1 * X1)
    + 253.1457f * (X1 * X2)
    - 595.9740f * (X1 * X3)
    + 424.5600f * (X1 * X4)
    + 36602.6806f * (X1 * X5)
    + 0.3416f * (X1 * X6)
    + 11.0587f * (X1 * X7)
    - 0.9776f * (X1 * X8)

    + 0.8544f * (X2 * X2)
    - 1.0491f * (X2 * X3)
    + 0.8983f * (X2 * X4)
    - 47.5016f * (X2 * X5)
    + 0.0001535f * (X2 * X6)
    - 0.06518f * (X2 * X7)
    - 0.001509f * (X2 * X8)

    + 0.023714f * (X3 * X3)
    - 0.55606f * (X3 * X4)
    + 100.0613f * (X3 * X5)
    + 0.000954f * (X3 * X6)
    + 0.07905f * (X3 * X7)
    - 0.000263f * (X3 * X8)

    + 0.74968f * (X4 * X4)
    - 73.7821f * (X4 * X5)
    - 0.000978f * (X4 * X6)
    - 0.07208f * (X4 * X7)
    - 0.000765f * (X4 * X8)

    + 174.6878f * (X5 * X5)
    - 0.05930f * (X5 * X6)
    - 2.5374f * (X5 * X7)
    + 0.01395f * (X5 * X8)

    - 0.01522f * (X6 * X6)
    - 0.09119f * (X6 * X7)
    + 0.01144f * (X6 * X8)

    - 18.4332f * (X7 * X7)
    - 1.8975f * (X7 * X8)

    - 0.12244f * (X8 * X8);
}

void print_float(float val)
{
    int int_part = (int)val;
    int frac_part = (int)((val - int_part) * 100);

    if (frac_part < 0)
        frac_part *= -1;

    printf("%d.%02d", int_part, frac_part);
}

int main(void)
{
    float X_test[10][8] = {
        {0.62f, 808.5f, 367.5f, 220.5f, 3.5f, 2.0f, 0.40f, 3.0f},
        {0.66f, 759.5f, 318.5f, 220.5f, 3.5f, 2.0f, 0.25f, 1.0f},
        {0.98f, 514.5f, 294.0f, 110.25f, 7.0f, 2.0f, 0.40f, 3.0f},
        {0.79f, 637.0f, 343.0f, 147.0f, 7.0f, 4.0f, 0.40f, 4.0f},
        {0.64f, 784.0f, 343.0f, 220.5f, 3.5f, 3.0f, 0.25f, 4.0f},
        {0.82f, 612.5f, 318.5f, 147.0f, 7.0f, 2.0f, 0.10f, 4.0f},
        {0.98f, 514.5f, 294.0f, 110.25f, 7.0f, 3.0f, 0.10f, 2.0f},
        {0.98f, 514.5f, 294.0f, 110.25f, 7.0f, 2.0f, 0.25f, 2.0f},
        {0.64f, 784.0f, 343.0f, 220.5f, 3.5f, 2.0f, 0.40f, 1.0f},
        {0.90f, 563.5f, 318.5f, 122.5f, 7.0f, 2.0f, 0.10f, 3.0f}
    };

    float y_test[10] = {
        16.47f,
        13.17f,
        32.82f,
        41.32f,
        16.69f,
        23.80f,
        24.31f,
        28.67f,
        19.52f,
        28.07f
    };

    printf("Energy Efficiency Prediction\n");
    printf("============================\n\n");

    for (int i = 0; i < 10; i++)
    {
        float pred = predict(
            X_test[i][0],
            X_test[i][1],
            X_test[i][2],
            X_test[i][3],
            X_test[i][4],
            X_test[i][5],
            X_test[i][6],
            X_test[i][7]
        );

        printf("Sample %d\n", i + 1);

        printf("Predicted = ");
        print_float(pred);

        printf(" | Actual = ");
        print_float(y_test[i]);

        printf("\n\n");
    }

    while (1);

    return 0;
}