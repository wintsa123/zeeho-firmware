// 功能：功能未能确认；函数体调用了 FUN_00f19ce4、FUN_00f1b390。
// 名称：FUN_00f1b3f0
// 地址：0xf1b3f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b3f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c [2];

  FUN_00f19ce4("%sImage Name:   %.*s\n","   ",0x20,param_1 + 0x20);
  FUN_00f19ce4("%sImage Type:   ","   ");
  uVar1 = FUN_00f1b390(*(undefined1 *)(param_1 + 0x1c));
  uVar2 = FUN_00f1b3a8(*(undefined1 *)(param_1 + 0x1d));
  uVar3 = FUN_00f1b3c0(*(undefined1 *)(param_1 + 0x1e));
  uVar4 = FUN_00f1b3d8(*(undefined1 *)(param_1 + 0x1f));
  FUN_00f19ce4("%s %s %s (%s)\n",uVar2,uVar1,uVar3,uVar4);
  FUN_00f19ce4("%sData Size:    ","   ");
  uVar5 = *(uint *)(param_1 + 0xc);
  FUN_00f1b334(uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18);
  uVar5 = *(uint *)(param_1 + 0x10);
  FUN_00f19ce4("%sLoad Address: %08x\n","   ",
               uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18);
  uVar5 = *(uint *)(param_1 + 0x14);
  FUN_00f19ce4("%sEntry Point:  %08x\n","   ",
               uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18);
  if ((*(byte *)(param_1 + 0x1e) & 0xfd) == 4) {
    iVar6 = FUN_00f1b208(param_1);
    FUN_00f19ce4("%sContents:\n","   ");
    for (iVar7 = 0; iVar7 != iVar6; iVar7 = iVar7 + 1) {
      FUN_00f1b224(param_1,iVar7,&local_20,local_1c);
      FUN_00f19ce4("%s   Image %d: ","   ",iVar7);
      FUN_00f1b334(local_1c[0]);
      if ((*(char *)(param_1 + 0x1e) == '\x06') && (iVar7 != 0)) {
        FUN_00f19ce4("%s    Offset = 0x%08lx\n","   ",local_20);
      }
    }
  }
  return;
}
