

cmake_minimum_required(
	VERSION 3.23
)

project(
	CRC32Bench
)

add_executable( 
	CRCBenchMain
)

add_library( 
	CRC32Lib
)

target_sources(
	CRCBenchMain
	PRIVATE
		src/BenchMain.cpp
)


target_sources(
	CRC32Lib
	PRIVATE
		src/crc32_base.cpp

	PUBLIC
		FILE_SET myHeaders
		TYPE HEADERS
		BASE_DIRS
			src
		FILES
			src/crc32_base.hpp
)

target_link_libraries(CRCBenchMain
  PRIVATE
    CRC32Lib
)