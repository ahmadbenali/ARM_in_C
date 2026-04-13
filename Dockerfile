# Start with an ARM64 Debian image
FROM --platform=linux/arm64 debian:bookworm

# Install build tools
RUN apt-get update && apt-get install -y gcc libc6-dev

# Copy code
COPY main.c .

# Compile inside the container
RUN gcc main.c -o arm_app

# Run the app
CMD ["./arm_app"]