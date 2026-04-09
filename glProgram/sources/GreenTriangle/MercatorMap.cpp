////=============================================================================================
//// Zöld háromszög: A framework.h osztályait felhasználó megoldás
////=============================================================================================
//#include "framework.h"
//using std::vector;
//
//// csúcspont árnyaló
//const char* vertSourceBasic = R"(
//	#version 330				
//    precision highp float;
//
//	layout(location = 0) in vec3 cP;	// 0. bemeneti regiszter
//
//	void main() {
//		gl_Position = vec4(cP, 1.0); 	// bemenet már normalizált eszközkoordinátákban
//	}
//)";
//
//// pixel árnyaló
//const char* fragSourceBasic = R"(
//	#version 330
//    precision highp float;
//
//	uniform vec3 color;			// konstans szín
//	out vec4 fragmentColor;		// pixel szín
//
//	void main() {
//		fragmentColor = vec4(color, 1.0); // RGB -> RGBA
//	}
//)";
//
//// csúcspont árnyaló
//const char* vertSource = R"(
//	#version 330				
//    precision highp float;
//
//	layout(location = 0) in vec2 cP;
//	layout(location = 1) in vec2 vtxUV;
//
//	out vec2 texcoord;	
//
//	void main() {
//		gl_Position = vec4(cP.x, cP.y, 0, 1); 
//		texcoord = vtxUV;
//	}
//)";
//
//// pixel árnyaló
//const char* fragSource = R"(
//	#version 330
//    precision highp float;
//	const float PI = 3.14159265359;
//
//	uniform int hour;
//	uniform vec3 color;
//	uniform sampler2D textureUnit;		
//	in vec2 texcoord;
//	out vec4 fragmentColor;	
//
//bool isDaylight() {
//
//	float axialTilt = 23.0 * PI/90.0f;
//	float sunLon = (hour/24.0)*2*PI ;
//	float sunLat = axialTilt  ;
//    
//	vec3 sunDir = vec3(
//		cos(sunLat)*cos(sunLon),
//		cos(sunLat)*sin(sunLon),
//		sin(sunLat)
//	);
//	float earthLon = (texcoord.x * 360 -180) * PI/180.0f ; ;
//	float earthLat = -(texcoord.y *170 -85) * PI/180;;
//	vec3 normal = vec3(
//		cos(earthLat)*cos(earthLon),
//		cos(earthLat)*sin(earthLon),
//		sin(earthLat)
//	);
//	return dot(sunDir,normal) < 0.0;
//}
//
//    
//	void main() {
//		vec4 texColor = texture(textureUnit, texcoord);
//		if(!isDaylight()){
//			texColor *= 0.5;
//		}
//		fragmentColor = texColor;
//}
//)";
//
//const int winWidth = 600, winHeight = 600;
//const vector<int> mapCode = { 252, 252, 252, 252, 252, 252, 252, 252, 252, 0, 9, 80, 1, 148, 13, 72, 13, 140, 25, 60, 21, 132, 41, 12, 1, 28,
//		25, 128, 61, 0, 17, 4, 29, 124, 81, 8, 37, 116, 89, 0, 69, 16, 5, 48, 97, 0, 77, 0, 25, 8, 1, 8, 253, 253, 253, 253,
//		101, 10, 237, 14, 237, 14, 241, 10, 141, 2, 93, 14, 121, 2, 5, 6, 93, 14, 49, 6, 57, 26, 89, 18, 41, 10, 57, 26,
//		89, 18, 41, 14, 1, 2, 45, 26, 89, 26, 33, 18, 57, 14, 93, 26, 33, 18, 57, 10, 93, 18, 5, 2, 33, 18, 41, 2, 5, 2, 5, 6,
//		89, 22, 29, 2, 1, 22, 37, 2, 1, 6, 1, 2, 97, 22, 29, 38, 45, 2, 97, 10, 1, 2, 37, 42, 17, 2, 13, 2, 5, 2, 89, 10, 49,
//		46, 25, 10, 101, 2, 5, 6, 37, 50, 9, 30, 89, 10, 9, 2, 37, 50, 5, 38, 81, 26, 45, 22, 17, 54, 77, 30, 41, 22, 17, 58,
//		1, 2, 61, 38, 65, 2, 9, 58, 69, 46, 37, 6, 1, 10, 9, 62, 65, 38, 5, 2, 33, 102, 57, 54, 33, 102, 57, 30, 1, 14, 33, 2,
//		9, 86, 9, 2, 21, 6, 13, 26, 5, 6, 53, 94, 29, 26, 1, 22, 29, 0, 29, 98, 5, 14, 9, 46, 1, 2, 5, 6, 5, 2, 0, 13, 0, 13,
//		118, 1, 2, 1, 42, 1, 4, 5, 6, 5, 2, 4, 33, 78, 1, 6, 1, 6, 1, 10, 5, 34, 1, 20, 2, 9, 2, 12, 25, 14, 5, 30, 1, 54, 13, 6,
//		9, 2, 1, 32, 13, 8, 37, 2, 13, 2, 1, 70, 49, 28, 13, 16, 53, 2, 1, 46, 1, 2, 1, 2, 53, 28, 17, 16, 57, 14, 1, 18, 1, 14,
//		1, 2, 57, 24, 13, 20, 57, 0, 2, 1, 2, 17, 0, 17, 2, 61, 0, 5, 16, 1, 28, 25, 0, 41, 2, 117, 56, 25, 0, 33, 2, 1, 2, 117,
//		52, 201, 48, 77, 0, 121, 40, 1, 0, 205, 8, 1, 0, 1, 12, 213, 4, 13, 12, 253, 253, 253, 141 };
//
////frameworkbol mert a JPORTA NEM ISMERI FEL EZT A KONSTRUKTORT
//class TextureBetter {
//	unsigned int textureId = 0;
//public:
//	TextureBetter(int width, int height, std::vector<vec3>& image) {
//		glGenTextures(1, &textureId); // azonosító generálása
//		glBindTexture(GL_TEXTURE_2D, textureId);    // ez az aktív innentõl
//		glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, width, height, 0, GL_RGB, GL_FLOAT, &image[0]); // To GPU
//		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); // sampling
//		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
//	}
//	void Bind(int textureUnit) {
//		glActiveTexture(GL_TEXTURE0 + textureUnit);
//		glBindTexture(GL_TEXTURE_2D, textureId);
//	}
//	~TextureBetter() {
//		if (textureId > 0) glDeleteTextures(1, &textureId);
//	}
//};
//class Map {
//
//	TextureBetter* texture;
//	unsigned int vao, vbo[2];
//	unsigned int textureId = 0;
//
//	vector<vec3> mapCodeToImage() {
//		std::vector<vec3> img;
//		//img.reserve(4096);
//		//int currIndex = 0;
//		for (int code : mapCode) {
//			vec3 color;
//
//			switch (code & 0b11) {
//			case 0:
//				color = vec3(1, 1, 1); //white
//				break;
//			case 1:
//				color = vec3(0, 0, 1); //blue
//				break;
//			case 2:
//				color = vec3(0, 1, 0); //green
//				break;
//			case 3:
//				color = vec3(0, 0, 0); //black
//				break;
//			}
//			int H = (code >> 2);
//			/*if ((img.size() + H + 1) > 4096) {
//				vector<vec3> newTexels(4096-img.size(), color);
//				img.insert(img.end(), newTexels.begin(), newTexels.end());
//				break;
//			}*/
//			vector<vec3> newTexels(H + 1, color);
//			img.insert(img.end(), newTexels.begin(), newTexels.end());
//			/*for (int i = 0; i <= H && currIndex < img.size(); ++i) {
//				img[currIndex++] =color;
//			}
//			if (currIndex >= img.size()) {
//				break;
//			}*/
//
//		}
//		return img;
//	}
//
//public:
//	Map() {
//		std::vector<vec3> image = mapCodeToImage();
//		texture = new TextureBetter(64, 64, image);
//
//		vec2 vtx[4] = { vec2(-1, -1), vec2(1, -1), vec2(1, 1), vec2(-1, 1) };
//
//		//for (vec2 point : vtx){
//
//		//	mapGeo->Vtx().push_back(vec3(point, 0));
//		//}
//
//		vec2 uvs[4] = { vec2(0,0), vec2(1, 0), vec2(1, 1), vec2(0, 1) };
//
//		glGenVertexArrays(1, &vao);
//		glBindVertexArray(vao);
//
//		glGenBuffers(2, vbo);
//
//		glBindBuffer(GL_ARRAY_BUFFER, vbo[0]);
//		glBufferData(GL_ARRAY_BUFFER, sizeof(vtx), vtx, GL_STATIC_DRAW);
//		glEnableVertexAttribArray(0);
//		glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, NULL);
//
//		// vertex coordinates: vbo[1] -> Attrib Array 1 -> uvs
//		glBindBuffer(GL_ARRAY_BUFFER, vbo[1]);
//		glBufferData(GL_ARRAY_BUFFER, sizeof(uvs), uvs, GL_STATIC_DRAW);
//		glEnableVertexAttribArray(1);
//		glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 0, NULL);
//	}
//	void Draw(GPUProgram* gpuProgram) {
//		gpuProgram->Use();
//		int textureUnit = 0;
//		gpuProgram->setUniform(textureUnit, "textureUnit");
//		texture->Bind(textureUnit);
//
//		glBindVertexArray(vao);
//		glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
//
//	}
//};
//vec3 ViewToModel(vec3 view) {
//	return vec3(view.x * 180, -view.y * 85, 1);
//}
//vec3 ModelToView(vec3 model) {
//	return vec3(model.x / 180, -model.y / 85, 1);
//}
////vec2 WorldToMercator(vec2 world) {
////	float x = world.x / 180.0f;
////	float y = log(tan(M_PI_4 + (world.y * M_PI / 180.0f) / 2));
////	return vec2(x, y);
////}
////vec2 MercatorToWorld(vec2 mercator) {
////	float lon = mercator.x * 180.0f; 
////	float lat = atan(sinh(mercator.y)) * 180.0f / M_PI; 
////	return vec2(lon, lat);
////}
////vec3 ModelToViewMerc(vec3 model) {
////
////	float latRad = model.y * M_PI / 180.0f;
////	float y = log(tan(M_PI_4 + latRad / 2.0f));
////	float y_min = log(tan(M_PI_4 + ((-85.0f) * M_PI / 180.0f) / 2.0f));
////	float y_max = log(tan(M_PI_4 + (85.0f * M_PI / 180.0f) / 2.0f));
////	float v = (y - y_min) / (y_max - y_min);
////
////	return vec3(
////		model.x / 180,
////		(v * 2.0f - 1.0f),
////		1.0f);
////}
////
////vec3 ViewToModelMerc(vec3 view) {
////	float v = (view.y + 1.0f) / 2.0f;
////	float y_min = log(tan(M_PI_4 + ((-85.0f) * M_PI / 180.0f) / 2.0f));
////	float y_max = log(tan(M_PI_4 + (85.0f * M_PI / 180.0f) / 2.0f));
////	float y = y_min + v * (y_max - y_min);
////	float latRad = 2.0f * atan(exp(y)) - M_PI / 2.0f;
////	return vec3(
////		view.x * 180.0f,
////		latRad * 180.0f / M_PI,
////		1.0f);
////}
//
//const float degToRad = M_PI / 180.0f;
//const float radToDeg = 180.0f / M_PI;
//// Define the latitude limits for the Mercator projection.
//const float maxLat = 85.0f;
//
//// Precompute the Mercator y values for the extreme latitudes.
//static const float mercY_min = log(tan(M_PI_4 + ((-maxLat) * degToRad) / 2.0f));
//static const float mercY_max = log(tan(M_PI_4 + (maxLat * degToRad) / 2.0f));
//
//// Compute the scale and offset to map Mercator y values into [-1,1]
//static const float scaleY = 2.0f / (mercY_max - mercY_min);
//static const float offsetY = -1.0f - mercY_min * scaleY;
//
//// Alternative implementation of ModelToViewMerc using precomputed scale and offset.
//vec3 ModelToViewMerc(vec3 model) {
//	// model.x holds longitude in degrees, model.y holds latitude in degrees.
//	// Map the longitude: since -180° maps to -1 and 180° maps to 1.
//	float viewX = model.x / 180.0f;
//
//	// Compute the Mercator y coordinate from latitude.
//	float latRad = model.y * degToRad;
//	float mercY = log(tan(M_PI_4 + latRad / 2.0f));
//
//	// Map the Mercator y to the view y coordinate using our precomputed scale.
//	float viewY = mercY * scaleY + offsetY;
//
//	return vec3(viewX, viewY, 1.0f);
//}
//
//// Alternative implementation of ViewToModelMerc using the inverse linear mapping.
//vec3 ViewToModelMerc(vec3 view) {
//	// Recover longitude by scaling.
//	float lon = view.x * 180.0f;
//
//	// Invert the linear mapping for y:
//	// mercY = (viewY - offsetY) / scaleY.
//	float mercY = (view.y - offsetY) / scaleY;
//
//	// Invert the Mercator projection to obtain latitude in radians.
//	float latRad = 2.0f * atan(exp(mercY)) - M_PI / 2.0f;
//	float lat = latRad * radToDeg;
//
//	return vec3(lon, lat, 1.0f);
//}
//
//class PointCollection : public Geometry<vec3> {
//public:
//	PointCollection() {
//		glPointSize(10);
//	}
//	void AddPoint(float x, float y) {
//		vtx.push_back(vec3(x, y, 1.0f));
//		updateGPU();
//	}
//
//};
//class Line : public Geometry<vec3> {
//	//vector<vec3> endPoints;
//public:
//
//	Line(vec3 point1, vec3 point2) {
//
//		/*vec3 p1 = ViewToModel(point1);
//		vec3 p2 = ViewToModel(point2);*/
//		vec3 mp1 = ViewToModelMerc(point1) * float(M_PI / 180.0f);  /*vec3(
//			M_PI * point1.x,
//			point1.y * 2 * log(tan(M_PI / 4 + (point1.y * M_PI / 180.0f) / 2)),
//			1
//		);*/
//		vec3 mp2 = ViewToModelMerc(point2) * float(M_PI / 180.0f);  /*vec3(
//			M_PI * point2.x,
//			point2.y * 2 * log(tan(M_PI / 4 + (point2.y * M_PI / 180.0f) / 2)),
//			1
//		);*/
//
//		vec3 p1 = vec3(
//			cos(mp1.x) * cos(mp1.y),
//			sin(mp1.x) * cos(mp1.y),
//			sin(mp1.y)
//		);
//		vec3 p2 = vec3(
//			cos(mp2.x) * cos(mp2.y),
//			sin(mp2.x) * cos(mp2.y),
//			sin(mp2.y)
//		);
//		float angle = acos(dot(normalize(p1), normalize(p2)));
//
//		for (int i = 0; i < 100; ++i) {
//			float t = i / 99.0f;
//			vec3 p;
//			if (angle == 0) {
//				p = (1.0f - t) * p1 + t * p2;
//			}
//			else {
//				p = (sin((1 - t) * angle) * p1) / sin(angle) + (sin(t * angle) * p2) / sin(angle);
//			}
//			/*if (t == 0 && p != p1) {
//				printf("t = %f, p1 = %f,%f, p = %f,%f\n", t, p1.x, p1.y,p.x,p.y);
//			}
//			if (i == 99 && p != p2) {
//				printf("t = %f, p2 = %f,%f, p = %f,%f\n", t, p2.x, p2.y, p.x, p.y);
//			}*/
//			//vtx.push_back(ModelToView(vec3(
//			//	lonlatRad.x * 180.0f / M_PI,
//			//	log(tan(M_PI / 4 + lonlatRad.y / 2)),
//			//	1))
//			//);
//			vec3 lonlatRad = vec3(atan2(p.y, p.x), asin(p.z), 1);
//
//			vec3 finalPoint = ModelToViewMerc(vec3(
//				lonlatRad.x * 180.0f / M_PI,
//				/*log(tan(M_PI / 4 + lonlatRad.y / 2))*/lonlatRad.y * 180.0f / M_PI,
//				1));
//			vtx.push_back(finalPoint);
//			/*if (t == 0 && finalPoint != point1) {
//				printf("t = %f, point1 = %f,%f, finalp = %f,%f\n", t, point1.x, point1.y, finalPoint.x, finalPoint.y);
//			}
//			if (i == 99 && finalPoint != point2) {
//				printf("t = %f, point2 = %f,%f, finalp = %f,%f\n", t, point2.x, point2.y, finalPoint.x, finalPoint.y);
//			}*/
//		}
//		/*vtx[0] = point1;
//		vtx[vtx.size() - 1] = point2;*/
//
//
//
//
//		//vec3 p = point1 + (point2 - point1) * t;
//		//vec3 mP = vec3(ModelToView(p), 1.0);
//		//vtx.push_back(vec3(ModelToView(vec2(mP.x, log(tan(M_PI_4 + mP.y / 2)))), 1));
//		//vtx.push_back(ModelToView(p));
//
//
//		updateGPU();
//		//endPoints.push_back(point1);
//		//endPoints.push_back(point2);
//	}
//
//	void Draw(GPUProgram* gpuProgram) {
//		Geometry<vec3>::Draw(gpuProgram, GL_LINE_STRIP, vec3(1, 1, 0));
//	}
//
//	//vector<vec3> GetEndPoints() {
//	//	return endPoints;
//	//}
//
//};
//
//class LineCollection {
//	vector<Line*> lines;
//public:
//	LineCollection() {
//		glLineWidth(3);
//	}
//
//	void AddLine(vec3 point1, vec3 point2) {
//		lines.push_back(new Line(point1, point2));
//	}
//	void Draw(GPUProgram* gpuProgram) {
//		for (Line* line : lines) {
//			line->Draw(gpuProgram);
//		}
//	}
//};
//
//class MercatorMapApp : public glApp {
//	GPUProgram* gpuProgram1;	   // csúcspont és pixel árnyalók
//	GPUProgram* gpuProgram2;	   // csúcspont és pixel árnyalók
//	Map* map;
//	PointCollection* points;
//	LineCollection* lines;
//	int currentHour = 0;
//public:
//	MercatorMapApp() : glApp("Green triangle") {}
//
//	// Inicializáció, 
//	void onInitialization() {
//		gpuProgram1 = new GPUProgram(vertSource, fragSource);
//		gpuProgram2 = new GPUProgram(vertSourceBasic, fragSourceBasic);
//		map = new Map();
//		points = new PointCollection();
//		lines = new LineCollection();
//	}
//
//	// Ablak újrarajzolás
//	void onDisplay() {
//		gpuProgram1->Use();
//		gpuProgram1->setUniform(currentHour, "hour");
//		glClearColor(0, 0, 0, 0);     // háttér szín
//		glClear(GL_COLOR_BUFFER_BIT); // rasztertár törlés
//		glViewport(0, 0, winWidth, winHeight);
//		map->Draw(gpuProgram1);
//
//		gpuProgram2->Use();
//		lines->Draw(gpuProgram2);
//		points->Draw(gpuProgram2, GL_POINTS, vec3(1, 0, 0));
//	}
//
//	void onMousePressed(MouseButton but, int pX, int pY) {
//		if (but != MOUSE_LEFT) {
//			return;
//		}
//		float x_ndc = float(pX) / (winWidth / 2) - 1;
//		float y_ndc = 1 - (float(pY) / (winHeight / 2));
//		points->AddPoint(x_ndc, y_ndc);
//		if (points->Vtx().size() > 1) {
//			lines->AddLine(points->Vtx()[points->Vtx().size() - 1], points->Vtx()[points->Vtx().size() - 2]);
//		}
//		refreshScreen();
//	}
//	void onKeyboard(int key) {
//		if (key == 'n') {
//			currentHour = (currentHour + 1) % 24;
//			refreshScreen();
//		}
//	}
//};
//
//MercatorMapApp app;
//
//=============================================================================================
// Zöld háromszög: A framework.h osztályait felhasználó megoldás
//=============================================================================================
#include "framework.h"

// csúcspont árnyaló
const char* vertSource1 = R"(
	#version 330				
    precision highp float;

	layout(location = 0) in vec3 cP;	// 0. bemeneti regiszter

	void main() {
		gl_Position = vec4(cP.x, cP.y, cP.z, 1); 	// bemenet már normalizált eszközkoordinátákban
	}
)";

// pixel árnyaló
const char* fragSource1 = R"(
	#version 330
    precision highp float;

	uniform vec3 color;			// konstans szín
	out vec4 fragmentColor;		// pixel szín

	void main() {
		fragmentColor = vec4(color, 1); // RGB -> RGBA
	}
)";

// csúcspont árnyaló
const char* vertSource = R"(
	#version 330				
    precision highp float;

	layout(location = 0) in vec3 cP;	// 0. bemeneti regiszter
	layout(location = 1) in vec2 vtxUV;
	out vec2 texcoord;

	void main() {
		gl_Position = vec4(cP.x, cP.y, cP.z, 1); 	// bemenet már normalizált eszközkoordinátákban
		texcoord = vtxUV;
	}
)";

// pixel árnyaló
const char* fragSource = R"(
	#version 330
    precision highp float;

	uniform float PI = 3.14159266;
	uniform int time;
	uniform sampler2D samplerUnit;
	in vec2 texcoord;
	

	out vec4 fragmentColor;		// pixel szín

	void main() {		 
		float lon = ((texcoord.x * 2) - 1) * PI;
		float lat = -((texcoord.y *2 ) -1 ) * 85 * PI / 180;
		float sunlon = time * 15 * PI / 180;
		float sunlat = 23 * PI / 180 * 2;
		vec3 earthc = vec3(cos(lat) * cos(lon), cos(lat) * sin(lon), sin(lat));
		vec3 sunc =  vec3(cos(sunlat) * cos(sunlon), cos(sunlat) * sin(sunlon), sin(sunlat));
		float sunny = dot(sunc, earthc);
		vec4 tempcolor = texture(samplerUnit, texcoord);
		if(sunny > 0){
			tempcolor *= 0.5f;
		}
		fragmentColor = tempcolor;
	}
)";

const int winWidth = 600, winHeight = 600;

class Background {
	Texture* texture;
	unsigned int vao, vbo[2];
	std::vector<int> nums = {
	252, 252, 252, 252, 252, 252, 252, 252, 252, 0, 9, 80, 1, 148, 13, 72, 13, 140, 25, 60, 21, 132, 41, 12, 1, 28,
	25, 128, 61, 0, 17, 4, 29, 124, 81, 8, 37, 116, 89, 0, 69, 16, 5, 48, 97, 0, 77, 0, 25, 8, 1, 8, 253, 253, 253, 253,
	101, 10, 237, 14, 237, 14, 241, 10, 141, 2, 93, 14, 121, 2, 5, 6, 93, 14, 49, 6, 57, 26, 89, 18, 41, 10, 57, 26,
	89, 18, 41, 14, 1, 2, 45, 26, 89, 26, 33, 18, 57, 14, 93, 26, 33, 18, 57, 10, 93, 18, 5, 2, 33, 18, 41, 2, 5, 2, 5, 6,
	89, 22, 29, 2, 1, 22, 37, 2, 1, 6, 1, 2, 97, 22, 29, 38, 45, 2, 97, 10, 1, 2, 37, 42, 17, 2, 13, 2, 5, 2, 89, 10, 49,
	46, 25, 10, 101, 2, 5, 6, 37, 50, 9, 30, 89, 10, 9, 2, 37, 50, 5, 38, 81, 26, 45, 22, 17, 54, 77, 30, 41, 22, 17, 58,
	1, 2, 61, 38, 65, 2, 9, 58, 69, 46, 37, 6, 1, 10, 9, 62, 65, 38, 5, 2, 33, 102, 57, 54, 33, 102, 57, 30, 1, 14, 33, 2,
	9, 86, 9, 2, 21, 6, 13, 26, 5, 6, 53, 94, 29, 26, 1, 22, 29, 0, 29, 98, 5, 14, 9, 46, 1, 2, 5, 6, 5, 2, 0, 13, 0, 13,
	118, 1, 2, 1, 42, 1, 4, 5, 6, 5, 2, 4, 33, 78, 1, 6, 1, 6, 1, 10, 5, 34, 1, 20, 2, 9, 2, 12, 25, 14, 5, 30, 1, 54, 13, 6,
	9, 2, 1, 32, 13, 8, 37, 2, 13, 2, 1, 70, 49, 28, 13, 16, 53, 2, 1, 46, 1, 2, 1, 2, 53, 28, 17, 16, 57, 14, 1, 18, 1, 14,
	1, 2, 57, 24, 13, 20, 57, 0, 2, 1, 2, 17, 0, 17, 2, 61, 0, 5, 16, 1, 28, 25, 0, 41, 2, 117, 56, 25, 0, 33, 2, 1, 2, 117,
	52, 201, 48, 77, 0, 121, 40, 1, 0, 205, 8, 1, 0, 1, 12, 213, 4, 13, 12, 253, 253, 253, 141
	};
public:
	Background() {
		std::vector<vec3> colors(4096);
		int index = 0;
		for (int j = 0; j <= nums.size() - 1; j++) {
			int i = nums[j] & 0x3;
			vec3 c;
			switch (i)
			{
			case 0:
				c = vec3(1, 1, 1);
				break;
			case 1:
				c = vec3(0, 0, 1);
				break;
			case 2:
				c = vec3(0, 1, 0);
				break;
			default:
				c = vec3(0, 0, 0);
				break;
			}
			int h = (nums[j] >> 2) & 0x3F;
			for (int k = 0; k <= h; k++) {
				colors[index++] = c;
			}
		}
		texture = new Texture(64, 64, colors);
		
		//elõadásból
		glGenVertexArrays(1, &vao);
		glBindVertexArray(vao);
		glGenBuffers(2, vbo);// Generate 2 vertex buffer objects
		// vertex coordinates: vbo[0] -> Attrib Array 0 -> vertices
		glBindBuffer(GL_ARRAY_BUFFER, vbo[0]);
		vec2 vtxs[] = { vec2(-1, -1) , vec2(-1, 1), vec2(1, 1), vec2(1, -1) };
		glBufferData(GL_ARRAY_BUFFER, sizeof(vtxs), vtxs, GL_STATIC_DRAW);
		glEnableVertexAttribArray(0);
		glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, NULL);
		// vertex coordinates: vbo[1] -> Attrib Array 1 -> uvs
		glBindBuffer(GL_ARRAY_BUFFER, vbo[1]);
		vec2 uvs[] = { vec2(0, 0), vec2(0, 1), vec2(1, 1), vec2(1, 0) };
		glBufferData(GL_ARRAY_BUFFER, sizeof(uvs), uvs, GL_STATIC_DRAW);
		glEnableVertexAttribArray(1);
		glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 0, NULL);
	}

	void Draw(GPUProgram* gpuprogram) {
		int sampler = 0; // which sampler unit should be used
		gpuprogram->setUniform(sampler, "samplerUnit");
		texture->Bind(sampler);

		glBindVertexArray(vao);
		glDrawArrays(GL_TRIANGLE_FAN, 0, 4);
	}
};

class PointCollection : public Geometry<vec3> {
public:
	PointCollection() {
		glPointSize(10);
	}
	void addPoint(float x, float y) {
		vtx.push_back(vec3(x, y, 1.0f));
		printf("Point %.1f, %.1f added\n", x, y);
		updateGPU();
	}
};

class LineCollection : public Geometry<vec3> {
	float minimumMercator = log(tan(M_PI_4 + (-85 * M_PI / 360)));
	float maximumMercator = log(tan(M_PI_4 + (85 * M_PI / 360)));
	float mercatorDelta = (maximumMercator - minimumMercator);
	float EarthRadius = 40000/(2*M_PI);
public:
	LineCollection() {
		glLineWidth(3);
	}
	void addLine(vec3 p1, vec3 p2) {
		vec3 p = toSphericalCoord(p1);
		vec3 q = toSphericalCoord(p2);
		float angle = acos(dot(normalize(p), normalize(q)));
		int distance = angle * EarthRadius;
		printf("Distance: %i km\n", distance);
		for (int i = 0; i < 100; i++) {
			float t = i / 99.0f;
			vec3 w = sin((1 - t) * angle) / sin(angle) * p + sin(t * angle) / sin(angle) * q;
			vtx.push_back(backToNormal(w));
		}
		updateGPU();
	}

	vec3 toSphericalCoord(vec3 p) {
		float normalY = (p.y + 1) / 2;
		float lon = p.x * M_PI;
		float lat= (atan(exp(minimumMercator + normalY * mercatorDelta)) - M_PI_4) * 2;
		return vec3(cos(lat) * cos(lon), cos(lat) * sin(lon), sin(lat));
	}

	vec3 backToNormal(vec3 p) {
		float lon = atan2(p.y, p.x);
		float lat = log(tan(M_PI_4 + asin(p.z) / 2));
		float x = lon / M_PI;
		float y = 2*(lat - minimumMercator) / mercatorDelta -1;
		return vec3(x, y, 1);
	}

	void Draw(GPUProgram* gpuprogram1) {
		Geometry<vec3>::Draw(gpuprogram1, GL_LINE_STRIP, vec3(1.0f, 1.0f, 0.0f));
	}
};

class DotsAndLinesApp : public glApp {
	vec3* point;  // geometria
	PointCollection* p;
	LineCollection* l;
	GPUProgram* gpuProgram;	   // csúcspont és pixel árnyalók
	Background* b;
	GPUProgram* gpuProgram1;
	int time = 0;
public:
	DotsAndLinesApp() : glApp("Dots and Lines") {}

	// Inicializáció, 
	void onInitialization() {
		//points
		p = new PointCollection();
		b = new Background();
		l = new LineCollection();
		gpuProgram = new GPUProgram(vertSource, fragSource);
		gpuProgram1 = new GPUProgram(vertSource1, fragSource1);
	}

	// Ablak újrarajzolás
	void onDisplay() {
		glClearColor(0.298f, 0.298f, 0.298f, 1.0f);     // háttér szín
		glClear(GL_COLOR_BUFFER_BIT); // rasztertár törlés
		glViewport(0, 0, winWidth, winHeight);
		gpuProgram->Use();
		gpuProgram->setUniform(time, "time");
		b->Draw(gpuProgram);
		gpuProgram1->Use();
		l->Draw(gpuProgram1);
		p->Draw(gpuProgram1, GL_POINTS, vec3(1.0f, 0.0f, 0.0f));
	}

	void onKeyboard(int key) {
		if (key == 'n') {
			time++;
			if (time >= 24) {
				time = 0;
			}
			refreshScreen();
		}
	}

	void onMousePressed(MouseButton but, int pX, int pY) {
		float x = (float(pX) / 300) - 1;
		float y = 1 - (float(pY) / 300);
		if (but == MOUSE_LEFT) {
			p->addPoint(x, y);
			if (p->Vtx().size() > 1) {
				l->addLine(p->Vtx()[p->Vtx().size() - 2], p->Vtx()[p->Vtx().size() - 1]);
			}
			refreshScreen();

		}
	}
};

DotsAndLinesApp app;