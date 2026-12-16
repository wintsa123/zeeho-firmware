// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d65712、FUN_ram_02d1adfc、FUN_ram_02d640d2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d65762
// 地址：0x2d65762
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65762(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;
  byte local_21;
  undefined4 local_20;
  uint local_1c;

  iVar3 = *(int *)(unaff_gp + -0x2558);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x2df,"VCD_NAV_DiscInsert");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    uVar2 = 0x2e5;
  }
  else {
    iVar1 = FUN_ram_02d65712();
    if (iVar1 == 0) {
      uVar2 = 0x2f2;
    }
    else {
      if (*(int *)(iVar3 + 0x4c) != 0) {
        FUN_ram_02d1adfc(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
        local_21 = 3;
        uVar2 = 2;
        if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
          FUN_ram_02d640d2(&local_21);
          uVar4 = (uint)local_21;
          if (uVar4 == 0) {
            iVar3 = FUN_ram_02d63de8(param_1);
            if (iVar3 < 0) {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x312,"VCD_NAV_DiscInsert");
              uVar2 = 0xfffffffb;
            }
            else {
              local_20 = 0x20003;
              local_1c = uVar4;
              iVar3 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_20,8
                                      );
              if (iVar3 == 0) {
                FUN_ram_02d646ec(1);
                iVar3 = *(int *)(unaff_gp + -0x2558);
                *(uint *)(iVar3 + 0xc4) = *(uint *)(iVar3 + 0xc4) | 1;
                FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x28));
                FUN_ram_02e6869e("[VCD IF]: Send DiscInsert Msg to VCD task\n");
                uVar2 = 0;
              }
              else {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x31c,"VCD_NAV_DiscInsert");
                uVar2 = 0xfffffffe;
              }
            }
          }
          else {
            uVar2 = 1;
          }
        }
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
        return uVar2;
      }
      uVar2 = 0x2f7;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar2,"VCD_NAV_DiscInsert");
  return 0xfffffffc;
}
