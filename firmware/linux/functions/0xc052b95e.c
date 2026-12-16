// 功能：处理 bad_sector。
// 名称：handle_bad_sector
// 地址：0xc052b95e
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_bad_sector(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_38 [36];

  printk(&DAT_c0760374);
  uVar1 = bdevname(*(undefined4 *)(param_1 + 4),auStack_38);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
  uVar5 = *(uint *)(param_1 + 0x20) >> 9;
  iVar4 = *(int *)(iVar3 + 0x34);
  uVar2 = *(uint *)(iVar3 + 0x30) >> 9 | iVar4 << 0x17;
  printk(&DAT_c07603a0,uVar1,*(undefined4 *)(param_1 + 0xc),uVar2,*(uint *)(param_1 + 0x18) + uVar5,
         *(int *)(param_1 + 0x1c) + (uint)CARRY4(*(uint *)(param_1 + 0x18),uVar5),uVar2,iVar4 >> 9);
  return;
}
