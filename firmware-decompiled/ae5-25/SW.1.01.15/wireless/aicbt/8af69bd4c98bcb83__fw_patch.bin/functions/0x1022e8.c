// 功能：对小于 79 的信道索引，按输入或默认表值划分阈值区间，更新分类字段并保存第三参数。
// 名称：FUN_001022e8
// 地址：0x1022e8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_001022e8(uint param_1,int param_2,undefined4 param_3,int param_4,byte param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;

  uVar1 = (uint)param_5;
  if (param_1 < 0x4f) {
    if (uVar1 == 0xff) {
      uVar1 = (uint)(byte)(&DAT_0010c4e5)[param_1];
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
      if (-6 < *(char *)(param_1 + 0x16a45c)) {
        *(char *)(param_1 + 0x16a45c) = *(char *)(param_1 + 0x16a45c) - cVar3;
      }
    }
    else {
      (&DAT_0010c447)[param_1] = (char)param_4;
      (&DAT_0010c3f8)[param_1] = (char)((char)(&DAT_0010c3f8)[param_1] + param_4 >> 1);
      (&DAT_0010c4e5)[param_1] = (char)uVar1;
      (&DAT_0010c496)[param_1] = (byte)((int)((byte)(&DAT_0010c496)[param_1] + uVar1) >> 1);
      if (*(char *)(param_1 + 0x16a45c) < '\x06') {
        *(char *)(param_1 + 0x16a45c) = cVar2 + *(char *)(param_1 + 0x16a45c);
      }
    }
    *(undefined4 *)((param_1 + 2) * 4 + 0x16a318) = param_3;
  }
  return;
}
