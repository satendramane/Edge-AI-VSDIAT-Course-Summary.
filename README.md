# Energy Efficiency Prediction Using Polynomial Regression on RISC-V

## Project Overview

This project predicts the **Heating Load (Y1)** of a building using the **Energy Efficiency Dataset**.

The machine learning model is trained in **Python** using **Polynomial Regression**. The trained model coefficients are then exported and implemented in a **single C file**, which is executed on a **RISC-V QEMU emulator**.

This project demonstrates how a machine learning model can be trained on a computer and deployed on an embedded platform using only C code.

---

## Objectives

- Train a machine learning model using real-world data.
- Predict building heating load.
- Extract model coefficients from Python.
- Implement the prediction equation in C.
- Run the model on a RISC-V environment.
- Compare predicted values with actual values.

---

## Dataset

**Dataset:** Energy Efficiency Dataset (UCI Machine Learning Repository)

### Input Features

| Feature | Description |
|----------|-------------|
| X1 | Relative Compactness |
| X2 | Surface Area |
| X3 | Wall Area |
| X4 | Roof Area |
| X5 | Overall Height |
| X6 | Orientation |
| X7 | Glazing Area |
| X8 | Glazing Area Distribution |

### Target

| Target | Description |
|----------|-------------|
| Y1 | Heating Load |

---

## Software and Tools Used

- Python
- Pandas
- NumPy
- Scikit-learn
- C Programming
- Freedom Studio 3.1.1
- QEMU RISC-V Emulator
- noVNC (for browser-based access to the development environment)

---

## Methodology

### 1. Data Preprocessing

- Loaded the dataset in Python.
- Checked for missing values.
- Selected input features (X1–X8).
- Selected Heating Load (Y1) as the target.

### 2. Model Training

Used:

- PolynomialFeatures (Degree = 2)
- LinearRegression

The polynomial transformation helps capture nonlinear relationships between building parameters and heating load.

### 3. Model Evaluation

The model was tested on unseen data.

Example results:

| Actual | Predicted |
|----------|----------|
| 16.47 | 16.56 |
| 13.17 | 13.32 |
| 32.82 | 32.79 |
| 41.32 | 41.85 |

The predicted values are very close to the actual values, showing good model performance.

### 4. Deployment in C

After training:

1. Extracted coefficients and intercept from Python.
2. Implemented the polynomial regression equation in C.
3. Stored test samples in arrays.
4. Generated predictions using the C program.

No machine learning libraries are required in the C implementation.

### 5. Execution on RISC-V

- The C program was developed and compiled using **Freedom Studio 3.1.1**.
- The application was executed on a **RISC-V QEMU emulator**.
- **noVNC** was used to access and interact with the development environment through a web browser.

The output from the C program closely matched the predictions generated in Python.

---

## Project Structure

```text
Project/
│
├── train_model.py
├── energy_prediction.c
├── ENB2012_data.xlsx
└── README.md
```

---

## Sample Output

Sample 1
Predicted = 15.75 | Actual = 16.46
Sample 2
Predicted = 12.03 | Actual = 13.17
Sample 3
Predicted = 33.00 | Actual = 32.81
Sample 4
Predicted = 41.91 | Actual = 41.31
Sample 5
Predicted = 16.24 | Actual = 16.69
Sample 6
Predicted = 23.39 | Actual = 23.79
Sample 7
Predicted = 23.77 | Actual = 24.30
Sample 8
Predicted = 28.79 | Actual = 28.67
Sample 9
Predicted = 18.12 | Actual = 19.52
Sample 10
Predicted = 28.65 | Actual = 28.06

## Conclusion

This project demonstrates a complete machine learning workflow:

1. Data analysis and preprocessing
2. Model training in Python
3. Extraction of coefficients
4. Manual implementation in C
5. Deployment using Freedom Studio 3.1.1
6. Execution on a RISC-V platform through QEMU

The results show that machine learning models can be deployed on embedded systems without requiring Python or external ML libraries.

---

## Future Improvements

- Predict both Heating Load (Y1) and Cooling Load (Y2)
- Add real-time user input
- Calculate MAE in C
- Compare Linear and Polynomial Regression
- Implement fixed-point arithmetic for embedded devices

---

**Author:** Yash Prabhakar Kate
