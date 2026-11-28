# Common

- Numbers are 32-bit floats
- Vectors consist of three numbers
- Facets consist of a vector (normal) and vertices (3 vectors)

## Binary

- First 80 bytes are header (can include any info)
- Facets are 50 bytes
- Triangle count number is 4 bytes
- Attributes are 2 bytes (only binary format has attributes on their facets)
- Total size of file calculated with 84 + 50 * numTriangles
