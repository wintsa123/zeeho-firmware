// 功能：按索引读取 0x3c 字节记录和连接对象，将两个字节及四个半字打包为十字节请求，传给映像外处理函数。
// 名称：FUN_001036a4
// 地址：0x1036a4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_001036a4(uint index)
{
  byte *owner = ((byte **)0x16a264)[index];
  byte *record = (byte *)0x16a0c0 + index * 0x3c;
  ushort words[5];
  byte *msg = (byte *)words;
  words[1] = *(ushort *)(record + 6);
  msg[1] = record[12];
  words[3] = *(ushort *)(record + 8);
  words[4] = *(ushort *)(record + 10);
  words[2] = *(ushort *)(record + 4);
  msg[0] = 0x2e | ((owner[0x36] ^ record[13] ^ 1) & 1);
  func_0x000a99c8(index,msg);
}
