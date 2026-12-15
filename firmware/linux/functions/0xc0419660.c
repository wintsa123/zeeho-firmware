// 功能：调试串口格式化输出：用 vsnprintf 写入 256 字节缓冲后逐字节轮询发送，换行前额外等待
// 名称：dbg_printf
// 地址：0xc0419660
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dbg_printf(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte abStack_128 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)abStack_128,0x100,param_1,&uStack_c);
  if (0 < iVar1) {
    pbVar3 = abStack_128;
    do {
      pbVar2 = pbVar3 + 1;
      if (*pbVar3 == 10) {
        do {
        } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
      }
      do {
      } while (-1 < (int)((uint)_DAT_f0800904 << 0x1f));
      _DAT_f0800900 = (ushort)*pbVar3;
      pbVar3 = pbVar2;
    } while (pbVar2 != abStack_128 + iVar1);
  }
  return;
}
