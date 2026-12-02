
* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
}

body {
    background: #e5e5e5;
    display: flex;
    justify-content: center;
    align-items: center;
    min-height: 100vh;
    font-family: Georgia, serif;
}


.book-cover {
    width: 420px;
    height: 750px;
    background: #123b68;
    position: relative;
    overflow: hidden;
    text-align: center;
    box-shadow: 5px 10px 25px #999;
}


.border {
    position: absolute;
    top: 20px;
    left: 20px;
    right: 20px;
    bottom: 20px;
    border: 1px solid #d6b66f;
}


.author {
    position: absolute;
    top: 100px;
    width: 100%;
    color: #d6b66f;
    font-size: 14px;
    letter-spacing: 4px;
}

.eyes {
    position: absolute;
    top: 230px;
    width: 100%;
    display: flex;
    justify-content: center;
    gap: 25px;
}

.eye {
    width: 115px;
    height: 75px;
    background: white;
    border-radius: 50%;
    display: flex;
    justify-content: center;
    align-items: center;
    animation: blink 4s infinite;
    transform-origin: center;
}

.pupil {
    width: 35px;
    height: 35px;
    background: black;
    border-radius: 50%;
    position: relative;
}

.pupil::after {
    content: "";
    position: absolute;
    width: 10px;
    height: 10px;
    background: white;
    border-radius: 50%;
    top: 5px;
    left: 7px;
}


@keyframes blink {
    0%, 45%, 55%, 100% {
        transform: scaleY(1);
    }

    50% {
        transform: scaleY(0.05);
    }
}


h1 {
    position: absolute;
    top: 440px;
    width: 100%;
    color: #e3c47f;
    font-size: 43px;
    letter-spacing: 4px;
    line-height: 1.3;
}


.subtitle {
    position: absolute;
    bottom: 100px;
    width: 100%;
    color: #d6b66f;
    font-size: 12px;
    letter-spacing: 5px;
}



















