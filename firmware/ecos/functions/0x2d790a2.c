// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d77cf0、FUN_ram_02d77d3e、FUN_ram_02d78b88、FUN_ram_02d76360、FUN_ram_02d75466，操作全局量 LAB_ram_02d79260、LAB_ram_02d79240，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d790a2
// 地址：0x2d790a2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d790a2(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  char local_2f;
  ushort local_2e;
  int local_2c;
  int local_28;
  int local_24;

  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_2e = 0;
  *param_1 = *(ushort *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10);
  FUN_ram_02d77cf0(&local_28);
  FUN_ram_02d77d3e(&local_2c);
  FUN_ram_02d78b88(&local_24);
  FUN_ram_02d76360(&local_2f);
  FUN_ram_02d75466(&local_2e);
  iVar5 = *(int *)(unaff_gp + -0x1cd4);
  iVar2 = *(int *)(iVar5 + 0x90);
  if (local_2f == '\x01') {
    if (*(ushort *)(*(int *)(iVar5 + 0x30) + 0xc) <= local_2e) {
      return -7;
    }
    iVar2 = FUN_ram_02d760ea(local_2e,param_1);
    goto LAB_ram_02d79260;
  }
  if ((local_2c == 2) || (local_28 == 2)) {
    uVar1 = local_2e;
    goto LAB_ram_02d79240;
  }
  if (local_28 == 0) {
    if ((iVar2 != 0x10) && (iVar2 != 0x40)) {
      if (local_24 == 1) {
        uVar1 = (ushort)(_DAT_ram_9c000600 % (int)(uint)*(ushort *)(*(int *)(iVar5 + 0x30) + 0xc));
LAB_ram_02d79174:
        uVar1 = uVar1 + 1;
      }
      else {
        if (local_24 != 2) {
          uVar1 = local_2e;
          if (*(ushort *)(*(int *)(iVar5 + 0x30) + 0xc) <= local_2e) {
            return -7;
          }
          goto LAB_ram_02d79174;
        }
        uVar1 = FUN_ram_02d75566();
      }
      *param_1 = uVar1;
      iVar2 = 0;
      goto LAB_ram_02d79260;
    }
    uVar1 = *(ushort *)(*(int *)(iVar5 + 0x30) + 10);
    if (uVar1 <= local_2e) {
      if (local_24 == 1) {
        uVar1 = *(ushort *)(*(int *)(iVar5 + 0x30) + 0xc);
LAB_ram_02d7922a:
        uVar1 = (short)(_DAT_ram_9c000600 % (int)(uint)uVar1) + 1;
      }
      else if (local_24 == 2) {
LAB_ram_02d79232:
        uVar1 = FUN_ram_02d77902();
      }
      else {
        if ((*(char *)(iVar5 + 6) == '\0') || (local_2e == 0)) {
          *param_1 = local_2e;
          *(undefined1 *)(iVar5 + 0x8c) = 1;
          goto LAB_ram_02d7925e;
        }
        uVar1 = local_2e - 1;
      }
      goto LAB_ram_02d79240;
    }
    *param_1 = uVar1;
  }
  else {
    if (local_28 != 1) {
LAB_ram_02d7925a:
      iVar2 = 0;
      goto LAB_ram_02d79260;
    }
    uVar6 = (uint)local_2e;
    iVar4 = *(int *)(iVar5 + 0x30);
    if ((iVar2 == 0x10) || (iVar2 == 0x40)) {
      if (uVar6 < *(ushort *)(iVar4 + 10)) goto LAB_ram_02d7925e;
      if (local_24 == 1) {
        uVar1 = *(ushort *)(iVar4 + 0xc);
        goto LAB_ram_02d7922a;
      }
      if (local_24 == 2) goto LAB_ram_02d79232;
      if (*(char *)(iVar5 + 6) == '\0') {
        *param_1 = local_2e;
        *(undefined1 *)(iVar5 + 0x8c) = 1;
        iVar2 = 0;
        goto LAB_ram_02d79260;
      }
      if (uVar6 != *(ushort *)(iVar4 + 10)) {
        uVar1 = local_2e - 1;
        goto LAB_ram_02d79248;
      }
      uVar1 = *(ushort *)(iVar4 + 0xc);
    }
    else {
      uVar3 = (uint)*(ushort *)(iVar4 + 0xc);
      if (uVar3 < uVar6) {
        return -7;
      }
      if (local_24 == 1) {
        *param_1 = (short)(_DAT_ram_9c000600 % (int)uVar3) + 1;
        goto LAB_ram_02d7925a;
      }
      if (local_24 == 2) {
        uVar1 = FUN_ram_02d75566();
      }
      else {
        if (uVar6 != uVar3) {
          uVar1 = local_2e + 1;
LAB_ram_02d79248:
          *param_1 = uVar1;
          goto LAB_ram_02d7925e;
        }
        uVar1 = *(ushort *)(iVar4 + 10);
      }
    }
LAB_ram_02d79240:
    *param_1 = uVar1;
  }
LAB_ram_02d7925e:
  iVar2 = 0;
LAB_ram_02d79260:
  iVar5 = *(int *)(unaff_gp + -0x1cd4);
  if (((*(char *)(iVar5 + 4) != '\0') && (*(int *)(iVar5 + 0x48) != 4)) && (iVar2 != 0xb)) {
    iVar5 = FUN_ram_02d7ab4c(*(undefined4 *)(*(int *)(iVar5 + 0x30) + (uint)local_2e * 10 + 0x16));
    iVar4 = FUN_ram_02d7ab4c(*(undefined4 *)
                              (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)*param_1 * 10 +
                              0x12));
    if (iVar5 + 1 != iVar4) {
      *(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x6e) = *param_1;
      FUN_ram_02d7538c(6);
      return -8;
    }
  }
  return iVar2;
}
