// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f57fa0、FUN_00f0689c、FUN_00f57ed8、FUN_00f06574、FUN_00f06c34，使用字符串 "%s %s %d Error: part_name is empty or wl_info…"，并访问全局量 DAT_00f7761c，根据条件分支处理。
// 名称：FUN_00f06cb8
// 地址：0xf06cb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06cb8(int param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_124;
  undefined1 auStack_120 [256];

  FUN_00f57fa0(auStack_120,0,0x100);
  iVar1 = FUN_00f0689c(0x800);
  if (((param_1 == 0) || (iVar3 = FUN_00f57ed8(param_1), iVar3 == 0)) || (param_2 == (uint *)0x0)) {
    pcVar2 = "%s %s %d Error: part_name is empty or wl_info is null\n";
    uVar6 = 0x1e6;
  }
  else {
    iVar3 = FUN_00f06574(DAT_00f7761c);
    if (iVar3 != 0) {
      if (*param_2 == 0xffffffff) {
        uVar4 = FUN_00f06c34(param_1);
        *param_2 = uVar4;
      }
      uVar4 = *param_2;
      if (param_2[1] == 0xffffffff) {
        param_2[1] = 0;
        uVar7 = uVar4;
      }
      else {
        uVar7 = iVar1 + param_2[2];
      }
      iVar1 = FUN_00f06904();
      if (uVar7 < iVar1 + uVar4) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
      FUN_00f0572c(DAT_00f7761c,DAT_00f7761c + 0x800);
      local_124 = 5;
      do {
        if (iVar1 == -1) {
          iVar3 = FUN_00f06838(param_1);
          if (iVar3 != 0) {
            uVar7 = *param_2;
            goto LAB_00f06dc0;
          }
        }
        else {
LAB_00f06dc0:
          iVar1 = FUN_00f06764(DAT_00f7761c,uVar7,0x800,0);
          iVar3 = DAT_00f7761c;
          if (iVar1 == 0) {
            iVar1 = FUN_00f1a4a8(0x800);
            if (iVar1 == 0) {
              FUN_00f19ce4("%s %s %d Error: malloc failed %d\n","[vendordata]",
                           "sp_vd_read_and_compare",0x1c1,0x800);
            }
            else {
              FUN_00f57fa0(iVar1,0,0x800);
              iVar5 = FUN_00f57ed8(param_1);
              if ((iVar5 == 0) || (uVar7 == 0xffffffff || iVar3 == 0)) {
                FUN_00f19ce4("%s %s %d Error: part_name wrong nand_offset = 0x%x ram_ptr = 0x%x\n",
                             "[vendordata]","sp_vd_read_and_compare",0x1c7,uVar7,iVar3);
                FUN_00f1a278(iVar1);
              }
              else {
                iVar5 = FUN_00f06764(iVar1,uVar7,0x800,1);
                if (iVar5 == 0) {
                  iVar3 = FUN_00f58054(iVar1,iVar3,0x800);
                  iVar5 = 0;
                  if (iVar3 != 0) {
                    iVar5 = -1;
                  }
                }
                FUN_00f1a278(iVar1);
                if (iVar5 == 0) {
                  param_2[1] = uVar7 - *param_2;
                  param_2[2] = uVar7;
                  return 0;
                }
              }
            }
            iVar1 = -1;
            FUN_00f19ce4("%s %s %d Error: compare data failed nand addr = 0x%x maybe bad block\n",
                         "[vendordata]","sp_vd_write_partition",0x219,param_2[2]);
          }
          else {
            FUN_00f19ce4("%s %s %d Error: %s return failed\n","[vendordata]","sp_vd_write_partition"
                         ,0x21d,auStack_120);
          }
        }
        local_124 = local_124 + -1;
        if (local_124 == 0) {
          return 0xffffffff;
        }
      } while( true );
    }
    pcVar2 = "%s %s %d check gVDPart failed\n";
    uVar6 = 0x1ec;
  }
  FUN_00f19ce4(pcVar2,"[vendordata]","sp_vd_write_partition",uVar6);
  return 0xffffffff;
}
