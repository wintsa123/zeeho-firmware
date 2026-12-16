// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d67ab2、FUN_ram_02d690c8、FUN_ram_02d665cc、FUN_ram_02d64228，操作全局量 LAB_ram_02d69684，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6957a
// 地址：0x2d6957a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d6957a(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  ushort local_26;
  int local_24;
  int local_20;
  int local_1c;

  local_24 = 3;
  local_20 = 3;
  local_1c = 2;
  local_26 = 0;
  *param_2 = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c) + 10);
  FUN_ram_02d67ab2(&local_20);
  FUN_ram_02d690c8(&local_1c);
  FUN_ram_02d665cc(&local_24);
  FUN_ram_02d64228(&local_26);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  iVar3 = *(int *)(iVar2 + 200);
  if (local_1c == 1) {
    local_26 = (ushort)(_DAT_ram_9c000600 % (int)(uint)*(ushort *)(*(int *)(iVar2 + 0x4c) + 0xc));
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) {
        return 0;
      }
      local_26 = *(ushort *)(*(int *)(iVar2 + 0x4c) + 10);
      goto LAB_ram_02d69684;
    }
    if ((local_24 == 2) || (local_20 == 1)) goto LAB_ram_02d69684;
    if (local_20 == 0) {
      if ((iVar3 != 0x10) && (iVar3 != 0x40)) {
        if (local_26 < *(ushort *)(*(int *)(iVar2 + 0x4c) + 0xc)) {
          *param_2 = local_26 + 1;
          return 0;
        }
        return 0xffffffff;
      }
      if (*(char *)(iVar2 + 3) != '\0') {
        uVar1 = *(ushort *)(*(int *)(iVar2 + 0x4c) + 10);
        if (uVar1 < local_26) {
          *param_2 = local_26 - 1;
          return 0;
        }
        if (local_26 == uVar1) {
          *param_2 = local_26;
          *(undefined4 *)(iVar2 + 200) = 4;
          return 0;
        }
        return 0xffffffff;
      }
      goto LAB_ram_02d69684;
    }
    if (local_20 != 2) {
      return 0;
    }
    if ((iVar3 == 0x10) || (iVar3 == 0x40)) {
      if (*(char *)(iVar2 + 3) != '\0') {
        if (*(ushort *)(*(int *)(iVar2 + 0x4c) + 10) < local_26) {
          local_26 = local_26 - 1;
        }
        else {
          local_26 = *(ushort *)(*(int *)(iVar2 + 0x4c) + 0xc);
        }
      }
      goto LAB_ram_02d69684;
    }
    if (*(ushort *)(*(int *)(iVar2 + 0x4c) + 0xc) <= local_26) {
      local_26 = *(ushort *)(*(int *)(iVar2 + 0x4c) + 10);
      goto LAB_ram_02d69684;
    }
  }
  local_26 = local_26 + 1;
LAB_ram_02d69684:
  *param_2 = local_26;
  return 0;
}
