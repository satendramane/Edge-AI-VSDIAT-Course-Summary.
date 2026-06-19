# Edge-AI-VSDIAT-Course-Summary.
Summary of the learning and VSDIAT Course Summary
Overview
This course walks through the complete path from classical machine learning to embedded AI / TinyML and then into neural networks and deployment workflows. It starts with regression and classification algorithms in Python, then moves into model interpretation, embedded implementation, quantization, MNIST digit classification, and finally the basics of artificial neural networks and deployment-oriented workflows using BitNetMCU and Freedom Studio.
The main idea across the course is simple but powerful:
train a model in Python, understand what it learns, convert it into a compact form, and deploy it on resource-constrained hardware.

Part 1: Classical Machine Learning Foundations

# Linear Regression
The course begins with linear regression using Python and Scikit-Learn. The model is trained to predict continuous values such as profit or marks from input features. The student learns the standard workflow: dataset loading, feature selection, train-test split, model fitting, prediction, and evaluation.
A key takeaway is that linear regression is just a mathematical relationship of the form:
Y=m1​x1​+m2​x2​+⋯+c
The lecture also explains coefficients and intercepts, and how the model’s learned equation can be extracted directly from Python.
Regression Visualization and Interpretation
The next lecture focuses on visual understanding. Scatter plots show the relationship between input and output, and the regression line represents the best-fit line. The course explains why a positive slope means both variables increase together, and how closeness of points to the line indicates model fit.
Deploying Linear Regression on Embedded Hardware
After training in Python, the regression equation is manually converted into Embedded C and deployed on a RISC-V platform using SiFive Freedom Studio. This teaches a crucial concept:
machine learning inference is often just arithmetic once training is complete.
The model becomes a small equation with coefficients and bias, making it suitable for embedded systems.

# Part 2: Classification Algorithms

# Logistic Regression
The course then shifts from regression to classification. Logistic regression is used on the Social Network Ads dataset to predict whether a user will purchase a product. The output is no longer a continuous number but a class label.
The lecture explains:
feature scaling
sigmoid function
classification probability
decision boundary
This helps build the foundation for binary classification.
K-Nearest Neighbors (KNN)
KNN is introduced as a non-parametric classifier. Instead of learning an equation, it stores the training samples and classifies a new point based on the majority class among its nearest neighbors.
Important ideas covered:
distance-based classification
choice of K
the effect of feature scaling
decision regions
comparison with logistic regression
Support Vector Machine (SVM)
The course then covers SVM as a margin-based classifier. The instructor explains:
hyperplanes
support vectors
maximum margin principle
decision regions
A linear SVM is trained on the same dataset, and the decision boundary is visualized. The course emphasizes that SVM tries to find the best separating boundary rather than just any boundary.
Deploying SVM on Embedded Hardware
The trained SVM model is exported into a C header file and deployed on embedded hardware. The lecture shows that, for a linear SVM, the model can also be reduced to weights and bias, making it suitable for microcontroller deployment.
This is a strong TinyML lesson:
even classification models can be compressed into lightweight embedded inference code.

# Part 3: MNIST, Scaling, and TinyML Deployment

# MNIST SVM Training
The course moves to the MNIST handwritten digit dataset. Each image is 28×28 pixels, so the input becomes 784 features. The model is trained as a multi-class classifier to recognize digits 0–9.
The lecture covers:
dataset loading
visualization of digit samples
feature scaling
linear SVM training
multi-class classification
evaluation of accuracy
Deploying MNIST SVM on RISC-V
The trained MNIST SVM model is exported for embedded use. Because MNIST is much larger than the earlier toy examples, memory pressure becomes a real issue. The lecture shows how the model, scaler, and test images are converted into embedded-friendly structures.
Quantization and Memory Optimization
The course then tackles one of the biggest practical problems in TinyML: RAM overflow.
The MNIST model is too large when stored in floating-point form, so quantization is introduced:
float values are converted into integer representations
scale factors are used to preserve approximate numeric meaning
memory usage drops significantly
inference becomes faster and lighter
This is the course’s key embedded AI lesson:
a model that works in Python may fail on hardware unless it is compact enough to fit.
Completing the Quantized Multi-Class Deployment
The quantized version of the MNIST SVM is then fully deployed. The lecture shows that:
weights become int8 values
bias values are also quantized
scaler parameters must be preserved
test images are quantized and run through the model
the predicted digit matches the expected result
This is a complete TinyML workflow from training to on-device inference.

# Part 4: Artificial Neural Networks and Deep Learning

# Introduction to ANN
The course then transitions into neural networks. It begins with the biological neuron analogy and shows how artificial neurons are inspired by the human brain.
The structure is explained clearly:
inputs
weights
summation
bias
activation function
output
The central equation becomes:
y=x1​w1​+x2​w2​+⋯+b
Hidden Layers and Neural Network Behavior
The course explains that the power of ANN comes from hidden layers. These hidden layers learn internal patterns automatically during training, instead of requiring manual feature design.
This is a major conceptual shift from classical ML:
SVM and logistic regression use explicit mathematical boundaries
ANN learns layered representations and nonlinear mappings
Neural Network Workflow for Image Recognition
The lecture uses image recognition as the working example. A 28×28 handwritten digit is flattened into 784 inputs, fed through hidden layers, and mapped to 10 output nodes for digits 0–9.
The highest output activation gives the final prediction.

# Part 5: BitNetMCU and Quantized Neural Network Deployment

# Training a Quantized Neural Network
The next block of lectures focuses on a quantized neural network pipeline using BitNetMCU. The course explains why neural networks need to be made small and efficient for microcontrollers:
limited RAM
limited flash
limited compute
no GPU
low power budget
The lecture shows:
MNIST dataset loading
data augmentation using rotation and affine transforms
thresholding / binarization-style preprocessing
configurable network widths
training with PyTorch
quantization settings
exporting weights for embedded deployment
Quantization in Neural Networks
The course explains that network weights and activations are compressed into smaller numeric formats, often int8 or fixed-point forms. This reduces:
memory footprint
inference time
energy usage
The learning message is that the model is no longer just a “neural network” but a deployable embedded model.
Exporting to Embedded C
After training, the model is converted into C-compatible arrays and header files. The MCU no longer runs PyTorch; it runs plain inference logic with compact parameters.
This is the practical bridge between AI and embedded systems:
trained neural network → generated C code → MCU inference.

# Part 6: Application Integration and Real Deployment

# Integration into a Digit Recognizer Application
Later, the course moves beyond low-level inference and integrates the model into a working digit recognizer application. The generated code is placed inside an Eclipse-based project, and the inference engine is connected to a GUI/web-style interface.
The application includes:
a drawing area
a classify button
a clear button
preprocessing before inference
output prediction display
This shows the full path from model to usable product.
Preprocessing the Drawn Input
The drawn digit is transformed into the same format used during training:
grayscale conversion
resizing to 28×28
normalization
flattening to 784 inputs
Then the embedded model performs inference and returns the digit prediction.
This is a strong demonstration of end-to-end embedded AI application development.

# Part 7: Custom Dataset Direction and Real-World ML

# Transition Toward Real Datasets
The course then opens Kaggle and explores real-world datasets. This is important because MNIST is only a learning benchmark. Real applications often require:
sensor data
health data
industrial data
financial data
air quality data
stress or behavior datasets
The course is moving toward the idea that the same workflow can be applied to custom problem domains.
Why This Matters
This is where the training becomes industry-relevant:
clean data matters
dataset quality matters
preprocessing matters
class imbalance matters
model deployment constraints matter
The lecture reinforces that real AI systems are not just about accuracy; they are about data, constraints, and deployment.

# Part 8: Debugging and Build Troubleshooting in Freedom Studio
# Project Setup and Build Errors
The final lecture you described is a troubleshooting session in Freedom Studio. A new software example project is created for a QEMU-based RISC-V target, but the build fails with compilation errors.
The lecture inspects:
project structure
build messages
BSP settings
architecture variables such as RISCV_ARCH and RISCV_ABI
This teaches an important embedded engineering lesson:
deployment is not complete until the build environment, target architecture, and board support package all match correctly.

Final Summary

This course takes you from the basics of machine learning to real embedded AI deployment. It begins with linear and logistic regression, adds KNN and SVM, moves into MNIST digit recognition, and then expands into artificial neural networks, quantization, BitNetMCU, and embedded application integration. By the end, the course shows how trained models can be compressed, exported, and run on low-resource hardware as part of a real TinyML pipeline. implementations performed in the Edge AI VSDIAT Course
