// 功能：对小于 79 的信道号按默认表或给定测量值分类，维护每信道记录，并保存第三参数。
// 名称：FUN_0010263c
// 地址：0x10263c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010263c(uint param_1,int param_2,undefined4 param_3,int param_4,byte param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;

  uVar1 = (uint)param_5;
  if (param_1 < 0x4f) {
    if (uVar1 == 0xff) {
      uVar1 = (uint)(byte)(&DAT_0010e6c1)[param_1];
    }
    if (uVar1 < 0x11) {
      cVar3 = '\0';
      cVar2 = '\x03';
    }
    else if (uVar1 < 0x19) {
      cVar3 = '\x01';
      cVar2 = '\x02';
    }
    else if (uVar1 < 0x21) {
      cVar3 = '\x02';
      cVar2 = '\x01';
    }
    else {
      cVar3 = '\x03';
      cVar2 = '\0';
    }
    if (param_2 == 0) {
      if ((&DAT_0010e75f)[param_1] == '\x01') {
        cVar3 = cVar3 + '\x02';
      }
      (&DAT_0010e75f)[param_1] = 1;
      cVar3 = *(char *)(param_1 + 0x16a468) - cVar3;
      if (cVar3 < -6) {
        *(undefined1 *)(param_1 + 0x16a468) = 0xfa;
      }
      else {
        *(char *)(param_1 + 0x16a468) = cVar3;
      }
    }
    else {
      (&DAT_0010e623)[param_1] = (char)param_4;
      (&DAT_0010e5d4)[param_1] = (char)((char)(&DAT_0010e5d4)[param_1] + param_4 >> 1);
      (&DAT_0010e6c1)[param_1] = (char)uVar1;
      (&DAT_0010e672)[param_1] = (byte)((int)((byte)(&DAT_0010e672)[param_1] + uVar1) >> 1);
      (&DAT_0010e75f)[param_1] = 0;
      cVar2 = cVar2 + *(char *)(param_1 + 0x16a468);
      if (cVar2 < '\a') {
        *(char *)(param_1 + 0x16a468) = cVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0x16a468) = 6;
      }
    }
    *(undefined4 *)((param_1 + 2) * 4 + 0x16a324) = param_3;
  }
  return;
}
