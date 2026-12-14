// 功能：按索引读取 0x3c 字节记录及关联对象，在栈上按字节与半字重排十字节请求，再交给映像外例程。
// 名称：FUN_00102ed8
// 地址：0x102ed8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00102ed8(uint index)
{
  byte *owner = ((byte **)0x16a258)[index];
  byte *record = (byte *)0x16a0b4 + index * 0x3c;
  ushort words[5];
  byte *msg = (byte *)words;
  words[1] = *(ushort *)(record + 6);
  msg[1] = record[12];
  words[3] = *(ushort *)(record + 8);
  words[4] = *(ushort *)(record + 10);
  words[2] = *(ushort *)(record + 4);
  msg[0] = 0x2e | ((owner[0x36] ^ record[13] ^ 1) & 1);
  func_0x000a96f4(index,msg);
}
