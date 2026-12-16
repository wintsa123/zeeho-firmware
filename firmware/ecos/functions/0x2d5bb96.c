// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d5b680、FUN_ram_02d5b800，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5bbdc，根据条件分支处理。
// 名称：FUN_ram_02d5bb96
// 地址：0x2d5bb96
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5bb96(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  byte local_35;
  uint local_34;
  uint local_30;
  uint local_2c [3];

  local_35 = 5;
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar4 = 0x692;
LAB_ram_02d5bbdc:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_ChapterSearch");
    return 0xfffffffd;
  }
  if (*(int *)(iVar1 + 0x38) == 0) {
    uVar4 = 0x698;
    goto LAB_ram_02d5bbdc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d5b680(&local_34);
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d5b800(local_2c), iVar1 != 0)) {
LAB_ram_02d5bbfe:
    uVar4 = 0xfffffffd;
    goto LAB_ram_02d5bd38;
  }
  if ((param_1 == 0) && (uVar4 = 2, param_1 = local_2c[0], local_2c[0] == 0)) goto LAB_ram_02d5bd38;
  if (param_1 <= local_34) {
    iVar1 = FUN_ram_02d5baaa(param_1,&local_30);
    if (iVar1 != 0) goto LAB_ram_02d5bbfe;
    if ((param_2 <= local_30) && (param_2 != 0)) {
      FUN_ram_02d57722(&local_35);
      iVar1 = FUN_ram_02d574ae();
      if (local_2c[0] == param_1) {
        if (local_35 == 4) {
          uVar2 = FUN_ram_02d57472();
          if (uVar2 == 0) {
            local_2c[1] = 0x8000000b;
            local_2c[2] = uVar2;
            iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),
                                     local_2c + 1,8);
            if (iVar1 == 0) {
              FUN_ram_02d574e8();
              FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
              FUN_ram_02d5765c(5,param_2);
              uVar4 = 0;
              goto LAB_ram_02d5bd38;
            }
            uVar4 = 0x6de;
LAB_ram_02d5bd26:
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_ChapterSearch")
            ;
            uVar4 = 0xfffffffc;
            goto LAB_ram_02d5bd38;
          }
LAB_ram_02d5bc66:
          uVar4 = 4;
          goto LAB_ram_02d5bd38;
        }
      }
      else if ((local_35 - 2 < 3) || (iVar1 != 0)) {
        iVar3 = FUN_ram_02d57472();
        if (iVar3 == 0) {
          local_2c[1] = 0x8000000a;
          param_2 = param_2 | param_1 << 0x10;
          local_2c[2] = param_2;
          iVar3 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),local_2c + 1,
                                   8);
          if (iVar3 == 0) {
            FUN_ram_02d574e8();
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
            uVar4 = 0;
            if (iVar1 == 0) {
              FUN_ram_02d5765c(4,param_2);
              uVar4 = 0;
            }
            goto LAB_ram_02d5bd38;
          }
          uVar4 = 0x6fe;
          goto LAB_ram_02d5bd26;
        }
        goto LAB_ram_02d5bc66;
      }
      uVar4 = 1;
      goto LAB_ram_02d5bd38;
    }
  }
  uVar4 = 3;
LAB_ram_02d5bd38:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar4;
}
