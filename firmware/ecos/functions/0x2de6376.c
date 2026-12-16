// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de638a、LAB_ram_02de6418，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de6376
// 地址：0x2de6376
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6376(int param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*(byte *)(param_1 + (param_3 & 0xff) + 0x138);
  if (uVar2 - 3 < 2) {
LAB_ram_02de638a:
    uVar1 = 0x55;
LAB_ram_02de6418:
    *param_2 = uVar1;
    uVar1 = 0;
  }
  else {
    if (uVar2 == 0xf) {
      param_2[0x14] = 0x41;
      param_2[0x15] = 0x44;
      param_2[0x16] = 0x54;
      param_2[0x17] = 0x53;
      *param_2 = 0xff;
      iVar3 = 0;
      param_2[1] = 0;
      do {
        uVar1 = (undefined1)iVar3;
        if (*(int *)(param_2 + 4) == (&DAT_ram_02ea5a54)[iVar3]) goto LAB_ram_02de63e8;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0xd);
      uVar1 = 0xd;
LAB_ram_02de63e8:
      param_2[0x18] = uVar1;
      goto LAB_ram_02de6424;
    }
    if (uVar2 == 0x81) {
LAB_ram_02de63f2:
      uVar1 = 0;
    }
    else {
      if (param_3 < 0x80) {
        uVar1 = 0;
        *param_2 = 0;
        goto LAB_ram_02de6422;
      }
      if (param_3 < 0x88) goto LAB_ram_02de63f2;
      if (0x8f < param_3) {
        if (0xa7 < param_3) goto LAB_ram_02de638a;
        uVar1 = 1;
        goto LAB_ram_02de6418;
      }
      uVar1 = 1;
    }
    *param_2 = uVar1;
    uVar1 = 0x20;
  }
LAB_ram_02de6422:
  param_2[1] = uVar1;
LAB_ram_02de6424:
  uVar2 = 0;
  if (param_4 < 7) {
    uVar2 = (uint)*(ushort *)(&DAT_ram_02ea6c94 + param_4 * 2);
  }
  *(uint *)(param_2 + 4) = uVar2;
  return 1;
}
