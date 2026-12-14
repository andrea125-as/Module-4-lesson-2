
import streamlit as st

st.set_page_config(
    page_title="Line Following Robot Logic",
    page_icon="🤖",
    layout="centered"
)

st.title("🤖 Two-Sensor Line Following Logic")
st.write("Simulate left and right photoresistor readings.")

st.subheader("Sensor Settings")

threshold = st.slider(
    "Darkness threshold",
    min_value=0,
    max_value=1023,
    value=500
)

left_value = st.slider(
    "Left sensor reading",
    min_value=0,
    max_value=1023,
    value=700
)

right_value = st.slider(
    "Right sensor reading",
    min_value=0,
    max_value=1023,
    value=300
)

left_detects = left_value > threshold
right_detects = right_value > threshold

st.divider()

st.subheader("Sensor Readings")
st.metric("Left Sensor (A0)", left_value)
st.metric("Right Sensor (A1)", right_value)
st.metric("Darkness Threshold", threshold)

st.subheader("Robot Decision")

if left_detects and right_detects:
    st.success("FORWARD")
    st.write("🟢 Forward indicator LED: ON")
    st.write("Left and right sensors detect the line.")

elif left_detects and not right_detects:
    st.info("STEER LEFT")
    st.write("🔴 Left indicator LED: ON")

elif not left_detects and right_detects:
    st.info("STEER RIGHT")
    st.write("🔵 Right indicator LED: ON")

else:
    st.warning("SEARCH / STOP")
    st.write("All indicator LEDs: OFF")

st.caption(
    "Higher readings represent darker conditions in this setup. "
    "This is a visual simulation and does not control a physical robot."
)
