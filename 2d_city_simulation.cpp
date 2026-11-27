#include <GL/glut.h>
#include <cmath>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif


const int WINDOW_WIDTH = 1280;
const int WINDOW_HEIGHT = 720;


// احداثيات المباني الأربعة
float house1_x = 60.0f;
float house1_y = 200.0f;
float house2_x = 250.0f;
float house2_y = 200.0f;
float house3_x = 900.0f;
float house3_y = 200.0f;
float house4_x = 1090.0f;
float house4_y = 200.0f;

// المبنى الأول - المنزل البنفسجي الفاتح
void drawLavenderHouse(float x_base, float y_base) {

    const float X_NORM_BASE = 0.078f;
    const float Y_NORM_BASE = 0.370f;

    // عشان نحسب ال x الجديده
#define NEW_X(x_norm) (x_base + (x_norm - X_NORM_BASE) * WINDOW_WIDTH)
    // عشان نحسب ال y الجديده
#define NEW_Y(y_norm) (y_base + (y_norm - Y_NORM_BASE) * WINDOW_HEIGHT)

    //الجدران الرئيسية (بنفسجي فاتح)
    glColor3f(0.8f, 0.75f, 0.85f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.078f), NEW_Y(0.370f));
    glVertex2f(NEW_X(0.182f), NEW_Y(0.370f));
    glVertex2f(NEW_X(0.182f), NEW_Y(0.602f));
    glVertex2f(NEW_X(0.078f), NEW_Y(0.602f));
    glEnd();

    //قسم السقف (أزرق)
    glColor3f(0.6f, 0.8f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.089f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.172f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.172f), NEW_Y(0.588f));
    glVertex2f(NEW_X(0.089f), NEW_Y(0.588f));
    glEnd();

    // حدود السقف (أسود)
    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(3.0f);
    glBegin(GL_LINE_LOOP);
    glVertex2f(NEW_X(0.089f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.172f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.172f), NEW_Y(0.588f));
    glVertex2f(NEW_X(0.089f), NEW_Y(0.588f));
    glEnd();
    glLineWidth(1.0f); // اعاده سماكه الخط

    // بوابه الدخول (بني غامق)
    glColor3f(0.19f, 0.09f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.120f), NEW_Y(0.370f));
    glVertex2f(NEW_X(0.141f), NEW_Y(0.370f));
    glVertex2f(NEW_X(0.141f), NEW_Y(0.481f));
    glVertex2f(NEW_X(0.120f), NEW_Y(0.481f));
    glEnd();

    // حافه السقف (رمادي)
    glColor3f(0.4f, 0.4f, 0.5f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.073f), NEW_Y(0.602f));
    glVertex2f(NEW_X(0.188f), NEW_Y(0.602f));
    glVertex2f(NEW_X(0.188f), NEW_Y(0.620f));
    glVertex2f(NEW_X(0.073f), NEW_Y(0.620f));
    glEnd();

#undef NEW_X
#undef NEW_Y
}

// المنزل البني الفاتح
void drawTanBrownHouse(float x_base, float y_base) {

    const float X_NORM_BASE = 0.234f;
    const float Y_NORM_BASE = 0.370f;


#define NEW_X(x_norm) (x_base + (x_norm - X_NORM_BASE) * WINDOW_WIDTH)
#define NEW_Y(y_norm) (y_base + (y_norm - Y_NORM_BASE) * WINDOW_HEIGHT)

    // الجدران الرئيسية (بني فاتح)
    glColor3f(0.69f, 0.5f, 0.29f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.234f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.339f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.339f), NEW_Y(0.63f));
    glVertex2f(NEW_X(0.234f), NEW_Y(0.63f));
    glEnd();

    // السقف (أحمر غامق)
    glColor3f(0.4f, 0.2f, 0.2f);
    glBegin(GL_TRIANGLES);
    glVertex2f(NEW_X(0.286f), NEW_Y(0.722f));
    glVertex2f(NEW_X(0.226f), NEW_Y(0.63f));
    glVertex2f(NEW_X(0.346f), NEW_Y(0.63f));
    glEnd();

    // 6 شبابيك (أسود خارجي، أزرق فاتح داخلي)
    // شباك فوق شمال
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.245f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.260f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.260f), NEW_Y(0.588f));
    glVertex2f(NEW_X(0.245f), NEW_Y(0.588f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.247f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.258f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.258f), NEW_Y(0.583f));
    glVertex2f(NEW_X(0.247f), NEW_Y(0.583f));
    glEnd();

    // شباك فوق بالنص
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.266f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.281f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.281f), NEW_Y(0.588f));
    glVertex2f(NEW_X(0.266f), NEW_Y(0.588f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.268f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.279f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.279f), NEW_Y(0.583f));
    glVertex2f(NEW_X(0.268f), NEW_Y(0.583f));
    glEnd();

    // شباك فوق يمين
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.286f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.302f), NEW_Y(0.56f));
    glVertex2f(NEW_X(0.302f), NEW_Y(0.588f));
    glVertex2f(NEW_X(0.286f), NEW_Y(0.588f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.289f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.299f), NEW_Y(0.565f));
    glVertex2f(NEW_X(0.299f), NEW_Y(0.583f));
    glVertex2f(NEW_X(0.289f), NEW_Y(0.583f));
    glEnd();

    // شباك تحت شمال
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.245f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.260f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.260f), NEW_Y(0.551f));
    glVertex2f(NEW_X(0.245f), NEW_Y(0.551f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.247f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.258f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.258f), NEW_Y(0.546f));
    glVertex2f(NEW_X(0.247f), NEW_Y(0.546f));
    glEnd();

    // شباك تحت بالنص
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.266f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.281f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.281f), NEW_Y(0.551f));
    glVertex2f(NEW_X(0.266f), NEW_Y(0.551f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.268f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.279f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.279f), NEW_Y(0.546f));
    glVertex2f(NEW_X(0.268f), NEW_Y(0.546f));
    glEnd();

    // شباك تحت يمين
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.286f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.302f), NEW_Y(0.523f));
    glVertex2f(NEW_X(0.302f), NEW_Y(0.551f));
    glVertex2f(NEW_X(0.286f), NEW_Y(0.551f));
    glEnd();
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.289f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.299f), NEW_Y(0.528f));
    glVertex2f(NEW_X(0.299f), NEW_Y(0.546f));
    glVertex2f(NEW_X(0.289f), NEW_Y(0.546f));
    glEnd();

    // الباب لونه بني
    glColor3f(0.19f, 0.09f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.276f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.297f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.297f), NEW_Y(0.481f));
    glVertex2f(NEW_X(0.276f), NEW_Y(0.481f));
    glEnd();

    // ايد الباب لونها ذهبي
    glColor3f(0.9f, 0.8f, 0.2f);
    glPointSize(5.0f);
    glBegin(GL_POINTS);
    glVertex2f(NEW_X(0.292f), NEW_Y(0.426f));
    glEnd();

#undef NEW_X
#undef NEW_Y
}

// المبنى الثالث - سماوي فاتح/أزرق
void drawLightCyanApartment(float x_base, float y_base) {

    const float X_NORM_BASE = 0.677f;
    const float Y_NORM_BASE = 0.370f;


#define NEW_X(x_norm) (x_base + (x_norm - X_NORM_BASE) * WINDOW_WIDTH)
#define NEW_Y(y_norm) (y_base + (y_norm - Y_NORM_BASE) * WINDOW_HEIGHT)


    // الجدران الرئيسية (سماوي فاتح/أزرق)
    glColor3f(0.502f, 0.631f, 0.8f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.677f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.781f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.781f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.677f), NEW_Y(0.694f));
    glEnd();

    // حافة المبنى (سماوي غامق)
    glColor3f(0.78f, 0.90f, 0.90f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.672f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.786f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.786f), NEW_Y(0.704f));
    glVertex2f(NEW_X(0.672f), NEW_Y(0.704f));
    glEnd();

    // 4 أعمدة و 6 صفوف من الشبابيك (لون النوافذ مُعدل)
    // لون النوافذ
    glColor3f(0.8f, 0.8f, 0.6f);

    const float WINDOW_START_X_NORM = 0.685f;
    const float WINDOW_START_Y_NORM = 0.389f;

    const float WINDOW_SIZE_X_NORM = 0.016f;
    const float WINDOW_SIZE_Y_NORM = 0.025f;
    const float WINDOW_GAP_X_NORM = 0.023f;
    const float WINDOW_GAP_Y_NORM = 0.046f;

    for (int row = 0; row < 6; row++) {
        for (int col = 0; col < 4; col++) {

            // احسب موقع الشباك بالنسبه للمبنى
            float wx_norm = WINDOW_START_X_NORM + (col * WINDOW_GAP_X_NORM);
            float wy_norm = WINDOW_START_Y_NORM + (row * WINDOW_GAP_Y_NORM);

            glBegin(GL_QUADS);
            glVertex2f(NEW_X(wx_norm), NEW_Y(wy_norm));
            glVertex2f(NEW_X(wx_norm + WINDOW_SIZE_X_NORM), NEW_Y(wy_norm));
            glVertex2f(NEW_X(wx_norm + WINDOW_SIZE_X_NORM), NEW_Y(wy_norm + WINDOW_SIZE_Y_NORM)); // Use new Y size
            glVertex2f(NEW_X(wx_norm), NEW_Y(wy_norm + WINDOW_SIZE_Y_NORM)); // Use new Y size
            glEnd();
        }
    }

#undef NEW_X
#undef NEW_Y
}

void renderFilledCircle(float cx, float cy, float radius, int segments) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy); // مركز الدائرة

    // حلقة تكرارية لرسم رؤوس المثلثات على محيط الدائرة
    for (int i = 0; i <= segments; i++) {
        // حساب الزاوية الحالية بالراديان (Radian) بناءً على عدد الأضلاع
        float angle = 2.0f * M_PI * (float)i / (float)segments;
        // حساب الإحداثي السيني (x) للنقطة على المحيط باستخدام قانون جيب التمام (cos)
        float x = cx + radius * cos(angle);
        // حساب الإحداثي الصادي (y) للنقطة على المحيط باستخدام قانون الجيب (sin)
        float y = cy + radius * sin(angle);
        // تحديد النقطة التالية على محيط الدائرة، مما يكمل مثلثاً جديداً مع المركز والنقطة السابقة
        glVertex2f(x, y);
    }

    glEnd();
}


// المبنى الرابع - مبنى رمادي/بنفسجي
void drawGrayPurpleModernBuilding(float x_base, float y_base) {

    const float X_NORM_BASE = 0.833f;
    const float Y_NORM_BASE = 0.370f;


#define NEW_X(x_norm) (x_base + (x_norm - X_NORM_BASE) * WINDOW_WIDTH)
#define NEW_Y(y_norm) (y_base + (y_norm - Y_NORM_BASE) * WINDOW_HEIGHT)

    // الجدران الرئيسية (رمادي/بنفسجي)
    glColor3f(0.564f, 0.502f, 0.533f);
    glBegin(GL_QUADS);
    glVertex2f(NEW_X(0.833f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.911f), NEW_Y(0.37f));
    glVertex2f(NEW_X(0.911f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.833f), NEW_Y(0.694f));
    glEnd();

    // السقف المثلثي (رمادي)
    glColor3f(0.3f, 0.3f, 0.3f);
    glBegin(GL_POLYGON);
    glVertex2f(NEW_X(0.833f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.911f), NEW_Y(0.694f));
    glVertex2f(NEW_X(0.872f), NEW_Y(0.741f));
    glEnd();

    // شباك دائري (4 أعمدة × 7 صفوف - نوافذ صفراء/فاتحة)
    glColor3f(1.0f, 0.95f, 0.7f);


    const float CIRC_WINDOW_RADIUS_NORM = 0.005f;
    const float CIRC_START_X_NORM = 0.841f;
    const float CIRC_START_Y_NORM = 0.384f;
    const float CIRC_STEP_X_NORM = 0.019f;
    const float CIRC_STEP_Y_NORM = 0.046f;

    for (int row = 0; row < 7; row++) {
        for (int col = 0; col < 4; col++) {
            // حساب موقع الشباك الدائري بالنسبه للمبنى
            float cx_norm = CIRC_START_X_NORM + (col * CIRC_STEP_X_NORM);
            float cy_norm = CIRC_START_Y_NORM + (row * CIRC_STEP_Y_NORM);


            float scaled_radius = CIRC_WINDOW_RADIUS_NORM * WINDOW_WIDTH; // التدرج حسبًا لعرض النافذة

            renderFilledCircle(NEW_X(cx_norm), NEW_Y(cy_norm), scaled_radius, 20);
        }
    }

#undef NEW_X
#undef NEW_Y
}
// رسم برج اتصالات أصفر 
void drawCommunicationTower(float x_base, float y_base, float scale) {


#define TOWER_X(x_rel) (x_base + (x_rel) * scale)
#define TOWER_Y(y_rel) (y_base + (y_rel) * scale)

    //عامود اصفر
    glColor3f(0.75f, 0.8f, 0.2f);
    glBegin(GL_POLYGON);
    glVertex2f(TOWER_X(-0.2f), TOWER_Y(0.15f));
    glVertex2f(TOWER_X(0.2f), TOWER_Y(0.15f));
    glVertex2f(TOWER_X(0.08f), TOWER_Y(2.9f));
    glVertex2f(TOWER_X(-0.08f), TOWER_Y(2.9f));
    glEnd();

    // البوكس الابيض 
    glColor3f(0.9f, 0.9f, 0.9f);
    glBegin(GL_QUADS);
    glVertex2f(TOWER_X(-0.5f), TOWER_Y(2.9f));
    glVertex2f(TOWER_X(0.5f), TOWER_Y(2.9f));
    glVertex2f(TOWER_X(0.5f), TOWER_Y(3.4f));
    glVertex2f(TOWER_X(-0.5f), TOWER_Y(3.4f));
    glEnd();

    // الاشارات الحمراء على البوكس
    glColor3f(0.6f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    for (float offsetX = -0.45f; offsetX < 0.45f; offsetX += 0.09f) {
        glVertex2f(TOWER_X(offsetX + 0.02f), TOWER_Y(3.0f));
        glVertex2f(TOWER_X(offsetX + 0.06f), TOWER_Y(3.0f));
        glVertex2f(TOWER_X(offsetX + 0.06f), TOWER_Y(3.3f));
        glVertex2f(TOWER_X(offsetX + 0.02f), TOWER_Y(3.3f));
    }
    glEnd();

    //الي موجود فوق البرج
    glColor3f(0.5f, 0.5f, 0.5f);
    glLineWidth(2.0f);
    glBegin(GL_LINES);
    glVertex2f(TOWER_X(0.0f), TOWER_Y(3.4f));
    glVertex2f(TOWER_X(0.0f), TOWER_Y(3.7f));
    glEnd();

    glLineWidth(1.0f); // اعادة سماكة الخط

#undef TOWER_X
#undef TOWER_Y
}

void drawCar(float x, float y, float r, float g, float b) {
    glColor3f(r, g, b);
    glBegin(GL_POLYGON);
    glVertex2f(x, y);               // النقطة السفلية اليسرى
    glVertex2f(x + 100, y);         // النقطة السفلية اليمنى
    glVertex2f(x + 108, y + 8);    // النقطة اليمنى الوسطى 
    glVertex2f(x + 88, y + 18);     // النقطة العلوية اليمنى 
    glVertex2f(x + 8, y + 18);     // النقطة العلوية اليسرى 
    glVertex2f(x - 8, y + 8);     // النقطة اليسرى الوسطى 
    glEnd();
    // الشباك
    glColor3f(0.8f, 0.9f, 1.0f);
    glBegin(GL_POLYGON);
    // وضع الشباك في الموقع الصحيح فوق الهيكل
    // أعلى نقطة في الهيكل هي y + 20
    glVertex2f(x + 27, y + 22);     // النقطة العلوية اليسرى
    glVertex2f(x + 70, y + 22);     // النقطة العلوية اليمنى 
    glVertex2f(x + 83, y + 14);     // النقطة السفلية اليمنى (عند حافة الهيكل)
    glVertex2f(x + 15, y + 14);      // النقطة السفلية اليسرى (عند حافة الهيكل)
    glEnd();

    // العجلات
    glColor3f(0.0f, 0.0f, 0.0f);
    float wheel_radius = 8.0f; // تصغير نصف القطر قليلاً ليتناسب مع الشكل

    // العجلة الخلفية
    glBegin(GL_TRIANGLE_FAN);
    // وضع العجلة تحت الهيكل
    glVertex2f(x + 20, y);
    for (int i = 0; i <= 360; i++) {
        float rad = i * 3.14159f / 180.0f;
        glVertex2f(x + 20 + cos(rad) * wheel_radius, y + sin(rad) * wheel_radius);
    }
    glEnd();

    // العجلة الأمامية
    glBegin(GL_TRIANGLE_FAN);
    // وضع العجلة تحت الهيكل
    glVertex2f(x + 80, y);
    for (int i = 0; i <= 360; i++) {
        float rad = i * 3.14159f / 180.0f;
        glVertex2f(x + 80 + cos(rad) * wheel_radius, y + sin(rad) * wheel_radius);
    }
    glEnd();
}

//البسكليت مع راكب
void drawBicycleWithRider(float x, float y, float scale) {
    // ارسم الشخص باللون الأحمر
    glColor3f(1.0f, 0.0f, 0.0f); // أحمر
    glLineWidth(2.0f * scale); // سماكة الخطوط تتأثر بالحجم

    // الجسم (خط عمودي من المقعد إلى الكتف)
    glBegin(GL_LINES);
    glVertex2f(x, y + 15 * scale); // نقطة المقعد
    glVertex2f(x, y + 35 * scale); // نقطة الكتف
    glEnd();

    // الرأس (دائرة مملوءة فوق الكتف)
    renderFilledCircle(x, y + 40 * scale, 5 * scale, 20);

    // الذراعان (خطوط ممتدة إلى المقود)
    glBegin(GL_LINES);
    glVertex2f(x, y + 35 * scale); // الكتف
    glVertex2f(x + 18 * scale, y + 28 * scale); // المقود
    glEnd();

    // الساقان (خطوط ممتدة إلى الدواسات)
    glBegin(GL_LINES);
    // الساق اليسرى
    glVertex2f(x, y + 15 * scale); // المقعد
    glVertex2f(x - 5 * scale, y + 5 * scale); // دواسة قريبة
    // الساق اليمنى
    glVertex2f(x, y + 15 * scale); // المقعد
    glVertex2f(x + 5 * scale, y); // دواسة بعيدة
    glEnd();


    // ارسم الدراجة باللون الأزرق
    glColor3f(0.0f, 0.0f, 1.0f); // أزرق

    // مثلث وخطوط الدراجة
    glBegin(GL_LINES);
    // الخط الواصل بين العجلتين
    glVertex2f(x - 20 * scale, y); // العجلة الخلفية
    glVertex2f(x + 20 * scale, y); // العجلة الأمامية
    // الخطوط المائلة من المقعد
    glVertex2f(x, y + 15 * scale); // المقعد
    glVertex2f(x - 20 * scale, y); //  العجلة الخلفية
    glVertex2f(x, y + 15 * scale); // المقعد
    glVertex2f(x + 20 * scale, y); // العجلة الأمامية
    glEnd();

    // المقود (خط مائل من العجلة الأمامية إلى يد الشخص)
    glBegin(GL_LINES);
    glVertex2f(x + 20 * scale, y); // من مركز العجلة الأمامية
    glVertex2f(x + 18 * scale, y + 28 * scale); // إلى يد الشخص
    glEnd();

    // العجلات (دوائر مفرغة)
    float wheel_radius = 10.0f * scale;
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i <= 100; i++) {
        float angle = 2.0f * M_PI * i / 100;
        float dx = wheel_radius * cosf(angle);
        float dy = wheel_radius * sinf(angle);
        glVertex2f(x - 20 * scale + dx, y + dy); // العجلة الخلفية
    }
    glEnd();

    glBegin(GL_LINE_LOOP);
    for (int i = 0; i <= 100; i++) {
        float angle = 2.0f * M_PI * i / 100;
        float dx = wheel_radius * cosf(angle);
        float dy = wheel_radius * sinf(angle);
        glVertex2f(x + 20 * scale + dx, y + dy); // العجلة الأمامية
    }
    glEnd();

    glLineWidth(1.0f);
}


void drawLampPost(float x, float y) {
    // القاعدة العمود
    glColor3f(0.4f, 0.4f, 0.45f); // لون رمادي غامق
    glBegin(GL_QUADS);
    glVertex2f(x, y);
    glVertex2f(x + 13, y);
    glVertex2f(x + 13, y + 30);
    glVertex2f(x, y + 30);
    glEnd();
    // العمود والجزء العلوي
    glColor3f(0.4f, 0.4f, 0.45f); // لون رمادي غامق
    glBegin(GL_QUADS);

    // العمود الأوسط
    // العرض = 6 (من x+2 إلى x+8)، الارتفاع = 40
    glVertex2f(x + 2, y + 30);
    glVertex2f(x + 10, y + 30);
    glVertex2f(x + 10, y + 90);
    glVertex2f(x + 2, y + 90);

    // الجزء العلوي
    // العرض = 4 (من x+3 إلى x+7)، الارتفاع = 10
    glVertex2f(x + 3, y + 90);
    glVertex2f(x + 8, y + 90);
    glVertex2f(x + 8, y + 110);
    glVertex2f(x + 3, y + 110);

    glEnd();

    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA); //  دالة المزج القياسية

    // مركز المصباح
    float cx = x + 5;
    float cy = y + 120;
    const int num_segments = 60;

    // الهالة الخارجية الشفافة (ترسم أولاً خلف المصباح)
    glColor4f(1.0f, 1.0f, 1.0f, 0.3f);
    const float glow_radius = 15.0f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= num_segments; i++) {
        float angle = 2.0f * 3.1415926f * i / num_segments;
        glVertex2f(cx + glow_radius * cosf(angle),
                   cy + glow_radius * sinf(angle));
    }
    glEnd();

    // المصباح الأبيض الداخلي
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    const float bulb_radius = 10.0f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= num_segments; i++) {
        float angle = 2.0f * 3.1415926f * i / num_segments;
        glVertex2f(cx + bulb_radius * cosf(angle),
                   cy + bulb_radius * sinf(angle));
    }
    glEnd();

    glDisable(GL_BLEND);
}

// رسم دائرة ملونة مع شفافية
void drawCircle(float cx, float cy, float r, float red, float green, float blue, float alpha) {
    glColor4f(red, green, blue, alpha);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    int num_segments = 60;
    for (int i = 0; i <= num_segments; i++) {
        float angle = 2.0f * 3.1415926f * i / num_segments;
        glVertex2f(cx + r * cosf(angle), cy + r * sinf(angle));
    }
    glEnd();
}
// رسم إشارة مرور
void drawTrafficLight(float x, float y) {
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    float width = 12.0f;
    float height = 36.0f;
    float radius = 4.0f;
    float center_x = x + width / 2.0f;

    // البوكس الاسود
    glColor3f(0.1f, 0.1f, 0.1f); // لون اسود داكن
    glBegin(GL_QUADS);
    glVertex2f(x, y);
    glVertex2f(x + width, y);
    glVertex2f(x + width, y + height);
    glVertex2f(x, y + height);
    glEnd();

    // ارسم الدائرة الحمراء العلوية
    drawCircle(center_x, y + 30.0f, radius, 1.0f, 0.0f, 0.0f, 1.0f);

    // ارسم الدائرة الصفراء الوسطى
    drawCircle(center_x, y + 18.0f, radius, 1.0f, 1.0f, 0.0f, 0.3f);

    // ارسم الدائرة الخضراء السفلية
    drawCircle(center_x, y + 6.0f, radius, 0.0f, 1.0f, 0.0f, 0.3f);
}

// رسم هليكوبتر
void drawHelicopter(float x, float y) {
    float scale = 0.6f;

    // 5. Main Rotor Blades (Black Cross) - DRAWN FIRST TO BE BEHIND
    // عامودين لونهم اسود
    glColor3f(0.0f, 0.0f, 0.0f); // اسود
    glLineWidth(3.0f * scale); // خط اغمق
    float rotor_length = 40.0f * scale;

    glBegin(GL_LINES);
    // افقي
    glVertex2f(x - rotor_length, y);
    glVertex2f(x + rotor_length, y);
    // عمودي
    glVertex2f(x, y - rotor_length);
    glVertex2f(x, y + rotor_length);
    glEnd();
    glLineWidth(1.0f);

    // الجزء الرئيسي من الهليكوبتر
    glColor3f(1.0f, 0.0f, 0.0f); // احمر
    glBegin(GL_POLYGON);
    // خلف-أسفل-يسار
    glVertex2f(x - 30 * scale, y - 15 * scale);
    // امام-اسفل-يمين
    glVertex2f(x + 20 * scale, y - 15 * scale);
    // النقطة الامامية
    glVertex2f(x + 30 * scale, y);
    // امام-اعلى-يمين
    glVertex2f(x + 20 * scale, y + 15 * scale);
    // خلف-اعلى-يسار
    glVertex2f(x - 30 * scale, y + 15 * scale);
    glEnd();

    // الشباك
    glColor3f(0.8f, 0.9f, 1.0f); // ازرق فاتح
    glBegin(GL_QUADS);
    float win_size = 8.0f * scale;
    float win_x = x + 10.0f * scale;
    float win_y = y + 5.0f * scale;
    glVertex2f(win_x, win_y);
    glVertex2f(win_x + win_size, win_y);
    glVertex2f(win_x + win_size, win_y + win_size);
    glVertex2f(win_x, win_y + win_size);
    glEnd();

    // خلف الهليكوبتر
    glColor3f(0.6f, 0.6f, 0.6f); // رمادي فاتح
    glBegin(GL_QUADS);
    // ببدأ من x - 30 * scale
    float tail_y_offset = 2.5f * scale;
    float tail_start_x = x - 30.0f * scale;
    float tail_end_x = x - 90.0f * scale;
    glVertex2f(tail_start_x, y - tail_y_offset);
    glVertex2f(tail_end_x, y - tail_y_offset);
    glVertex2f(tail_end_x, y + tail_y_offset);
    glVertex2f(tail_start_x, y + tail_y_offset);
    glEnd();

    // خط اسود
    glColor3f(0.2f, 0.2f, 0.2f); // رمادي غامق
    glBegin(GL_QUADS);

    float fin_width = 5.0f * scale;
    float fin_height = 10.0f * scale;
    glVertex2f(tail_end_x - fin_width, y + tail_y_offset);
    glVertex2f(tail_end_x, y + tail_y_offset);
    glVertex2f(tail_end_x, y + tail_y_offset + fin_height);
    glVertex2f(tail_end_x - fin_width, y + tail_y_offset + fin_height);
    glEnd();
}

// رسم غيمة مكونة من 3 دوائر متداخلة
void drawCloud(float x, float y) {
    glColor3f(1, 1, 1);
    float radius = 20.0f; // نصف قطر الدوائر المكونة للغيمة
    float spacing = 29.0f;
    float start_x = x - spacing;

    for (int i = 0; i < 3; i++) {
        glBegin(GL_TRIANGLE_FAN);
        glVertex2f(start_x + i * spacing, y);
        for (int a = 0; a <= 360; a++) {
            float rad = a * 3.14159f / 180;
            glVertex2f(start_x + i * spacing + cos(rad) * radius, y + sin(rad) * radius);
        }
        glEnd();
    }
}

// رسم الشمس 
void drawSun(float x, float y) {
    glColor3f(1.0f, 0.92f, 0.0f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for (int i = 0; i <= 360; i++) {
        float rad = i * 3.14159f / 180;
        glVertex2f(x + cos(rad) * 60, y + sin(rad) * 60);
    }
    glEnd();
}


// رسم سياج خشبي
void drawFence(float startX, float endX, float y) {
    glColor3f(0.7f, 0.4f, 0.2f); // لون بني أفتح

    // حلقة لرسم الأعمدة الرأسية
    for (float x = startX; x < endX; x += 20) {
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 4, y);
        glVertex2f(x + 4, y + 25);
        glVertex2f(x, y + 25);
        glEnd();
    }

    // العارضة الأفقية
    glBegin(GL_QUADS);
    glVertex2f(startX, y + 15);
    glVertex2f(endX, y + 15);
    glVertex2f(endX, y + 17);
    glVertex2f(startX, y + 17);
    glEnd();
}

void setupProjection() {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, WINDOW_WIDTH, 0.0, WINDOW_HEIGHT);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}


void drawTree(float x, float y) {
    // جذع الشجرة
    glColor3f(0.40f, 0.18f, 0.04f); // لون بني
    glBegin(GL_QUADS);
    glVertex2f(x, y);
    glVertex2f(x + 10, y);
    glVertex2f(x + 10, y + 30);
    glVertex2f(x, y + 30);
    glEnd();

    // أوراق الشجرة
    glColor3f(0.0f, 0.5f, 0.0f); // لون أخضر غامق

    // المثلث السفلي
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 15, y + 30); // y يبدأ من نهاية الجذع الجديد
    glVertex2f(x + 25, y + 30);
    glVertex2f(x + 5, y + 50);
    glEnd();

    // المثلث الأوسط
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 12, y + 45);
    glVertex2f(x + 22, y + 45);
    glVertex2f(x + 5, y + 65);
    glEnd();

    // المثلث العلوي
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 9, y + 60);  // موقع البداية
    glVertex2f(x + 19, y + 60);
    glVertex2f(x + 5, y + 75);  // ارتفاع القمة
    glEnd();
}

void drawCityScene() {
    // لون السماء
    glColor3f(46.0f / 255.0f, 70.0f / 255.0f, 113.0f / 255.0f);
    glBegin(GL_QUADS);
    glVertex2f(0, 0);
    glVertex2f(WINDOW_WIDTH, 0);
    glVertex2f(WINDOW_WIDTH, WINDOW_HEIGHT);
    glVertex2f(0, WINDOW_HEIGHT);
    glEnd();

    // العشب
    float ground_height = 60.0f;
    glColor3f(0.0f, 0.80f, 0.22f);
    glBegin(GL_QUADS);
    glVertex2f(0, 0);
    glVertex2f(WINDOW_WIDTH, 0);
    glVertex2f(WINDOW_WIDTH, ground_height);
    glVertex2f(0, ground_height);
    glEnd();

    // الشارع
    float road_height = 90.0f;
    float road_y = ground_height;
    glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_QUADS);
    glVertex2f(0, road_y);
    glVertex2f(WINDOW_WIDTH, road_y);
    glVertex2f(WINDOW_WIDTH, road_y + road_height);
    glVertex2f(0, road_y + road_height);
    glEnd();

    // خطوط الشارع
    glColor3f(1, 1, 1);
    glLineWidth(12.0f);
    glBegin(GL_LINES);
    for (int i = 0; i < WINDOW_WIDTH; i += 80) {
        glVertex2f(i, road_y + road_height / 2);
        glVertex2f(i + 35, road_y + road_height / 2);
    }
    glEnd();
    glLineWidth(1.0f);

    // البسكليت مع راكب
    drawBicycleWithRider(720.0f, 210.0f, 0.8f);

    // الرصيف
    float sidewalk_height = 50.0f; // زيادة ارتفاع الرصيف
    float sidewalk_y = road_y + road_height;
    glColor3f(0.5, 0.5, 0.5); // لون رمادي أغمق
    glBegin(GL_QUADS);
    glVertex2f(0, sidewalk_y);
    glVertex2f(WINDOW_WIDTH, sidewalk_y);
    glVertex2f(WINDOW_WIDTH, sidewalk_y + sidewalk_height);
    glVertex2f(0, sidewalk_y + sidewalk_height);
    glEnd();

    float building_base_y = sidewalk_y + sidewalk_height;

    // الاشجار
    drawTree(430, building_base_y);
    drawTree(740, building_base_y);
    drawTree(1050, building_base_y);

    // السياج
    drawFence(0, WINDOW_WIDTH, building_base_y);

    // المباني
    drawLavenderHouse(house1_x, house1_y);
    drawTanBrownHouse(house2_x, house2_y);
    drawLightCyanApartment(house3_x, house3_y);
    drawGrayPurpleModernBuilding(house4_x, house4_y);
    drawCommunicationTower(560.0f, 135.0f, 100.0f);
    // الشمس والغيم
    drawSun(0, 600);
    drawCloud(370, 500); // الغيمه الاقصر يلي عالشمال
    drawCloud(750, 550); // الغيمه الاطول يلي عاليمين

    // اعمدة الاناره
    drawLampPost(30, sidewalk_y + sidewalk_height);
    drawLampPost(280, sidewalk_y + sidewalk_height);
    drawLampPost(700, sidewalk_y + sidewalk_height);
    drawLampPost(825, sidewalk_y + sidewalk_height);
    drawLampPost(1200, sidewalk_y + sidewalk_height);

    //السيارات
    drawCar(430, 115, 0.88f, 0.63f, 0.0f); // السيارة الأولى
    drawCar(823, 80, 0.12f, 0.13f, 0.87f);  // السيارة الثانية

    // الهليكوبتر
    drawHelicopter(500, 600);

    // إشارة المرور
    drawTrafficLight(40, 270);

}

// فنكشن العرض الرئيسي
void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    drawCityScene();
    glutSwapBuffers();
}

// فنكشن إعادة التشكيل
void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    setupProjection();
}

int main(int argc, char** argv) {

    // تهيئة GLUT
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(WINDOW_WIDTH, WINDOW_HEIGHT);
    glutCreateWindow("2D City Simulation");

    setupProjection();

    glClearColor(0, 0, 0, 1);

    // تسجيل فنكشن العرض وإعادة التشكيل
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);

    glutMainLoop();
    return 0;
}
