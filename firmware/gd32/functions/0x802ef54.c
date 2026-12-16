// 功能：安装 0x80571fc 的 CAN 配置，初始化缓存和各报文的运行记录，由 can_task 启动时调用。
// 名称：FUN_0802ef54
// 地址：0x802ef54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ef54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char local_2a [6];

  uVar8 = 0;
  local_2a[1] = 0;
  _DAT_20006aa4 = &DAT_080571fc;
  FUN_0802ec90();
  uVar7 = 0;
  do {
    uVar9 = uVar7 & 0xffff;
    iVar2 = FUN_0802edfc(uVar9,1,local_2a);
    if (local_2a[0] == '\x01') {
      iVar3 = FUN_0802ee4c(uVar9,1);
      *(undefined2 *)(iVar3 + 0x12) = 0;
      *(uint *)(iVar3 + 0x14) = uVar8 + 0x20006aa8;
      uVar8 = uVar8 + 8 & 0xffff;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      if ((*(char *)(iVar2 + 2) == '\x01') && ((*(byte *)(iVar2 + 8) & 0xfd) == 1)) {
        iVar4 = *(int *)(iVar2 + 0x10);
        iVar1 = FUN_0803e584();
        *(uint *)(iVar3 + 0xc) = iVar1 + (iVar4 * 1000 + 999U) / 1000 + 10;
      }
      FUN_0802ea56(uVar9,*(undefined4 *)(iVar2 + 0x20),local_2a + 1);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 2);
  uVar7 = 0;
  uVar9 = 0;
  do {
    iVar2 = FUN_0802edfc(uVar7 & 0xffff,0,local_2a);
    if (local_2a[0] == '\x01') {
      iVar1 = FUN_0802ee4c(uVar7 & 0xffff,0);
      *(uint *)(iVar1 + 0x14) = uVar8 + 0x20006aa8;
      uVar8 = uVar8 + 8 & 0xffff;
      *(uint *)(iVar1 + 0x18) = uVar9 + 0x20006b80;
      iVar3 = _DAT_20000214;
      uVar9 = uVar9 + 8 & 0xffff;
      iVar6 = uVar7 * 0xc + 0x18;
      iVar4 = _DAT_20000214 + iVar6;
      *(undefined1 *)(iVar4 + 9) = 0;
      *(undefined1 *)(iVar4 + 8) = 0;
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(uint *)(iVar3 + iVar6) = (*(int *)(iVar2 + 0x18) * 1000 + 999U) / 1000;
      }
      puVar5 = *(undefined4 **)(iVar1 + 0x14);
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 4);
  DAT_20006bf4 = 1;
  iVar2 = FUN_08049392();
  if (iVar2 == 1) {
    FUN_0802ef24(4,0);
    FUN_0802ef24(0);
  }
  FUN_0802ee84(0);
  FUN_0802e1ec();
  return;
}
