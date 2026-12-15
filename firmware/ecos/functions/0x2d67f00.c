// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d6750e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d68020，根据条件分支处理。
// 名称：FUN_ram_02d67f00
// 地址：0x2d67f00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d67f00(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_25;
  int local_24 [3];

  local_24[0] = 0;
  local_25 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xa7c,"VCD_NAV_NumSelect");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar3 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    FUN_ram_02d640d2(&local_25);
    uVar3 = 1;
    if (local_25 != '\0') {
      FUN_ram_02d6750e(local_24);
      if (local_24[0] == 0x18) {
        iVar2 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
        if (*(short *)(iVar2 + 0xc) != -3) {
          uVar1 = (uint)*(byte *)(iVar2 + 2);
          if ((param_1 < uVar1) || ((*(byte *)(iVar2 + 1) + uVar1) - 1 < param_1)) {
            uVar3 = 4;
            goto LAB_ram_02d68020;
          }
          if (*(short *)(*(int *)(iVar2 + 0x18) + (param_1 - uVar1) * 2) != -1) {
            local_24[1] = 0x20005;
            local_24[2] = param_1;
            iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_24 + 1,
                                     8);
            if (iVar2 == 0) {
              *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x90) = param_1;
              FUN_ram_02d642ec(10);
              iVar2 = *(int *)(unaff_gp + -0x2558);
              *(uint *)(iVar2 + 0xc4) = *(uint *)(iVar2 + 0xc4) | 1;
              FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x28));
              FUN_ram_02e6869e("[VCD IF]: Send SelecNum [%d] Msg to VCD task\n",param_1);
              uVar3 = 0;
            }
            else {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xab8,"VCD_NAV_NumSelect");
              uVar3 = 0xfffffffe;
            }
            goto LAB_ram_02d68020;
          }
        }
      }
      uVar3 = 3;
    }
  }
LAB_ram_02d68020:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar3;
}
