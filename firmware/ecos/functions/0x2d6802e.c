// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02d6750e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6802e
// 地址：0x2d6802e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6802e(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_1d;
  int local_1c [3];

  local_1c[0] = 0;
  local_1d = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xad8,"VCD_NAV_DefaultSelect");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1;
  if (uVar2 == 0) {
    FUN_ram_02d640d2(&local_1d);
    if (local_1d == '\0') {
      uVar3 = 1;
    }
    else {
      FUN_ram_02d6750e(local_1c);
      if ((local_1c[0] == 0x18) &&
         (*(short *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0xc) != -1)) {
        local_1c[1] = 0x20005;
        local_1c[2] = uVar2;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),local_1c + 1,8);
        if (iVar1 == 0) {
          FUN_ram_02d642ec(0xd);
          iVar1 = *(int *)(unaff_gp + -0x2558);
          *(uint *)(iVar1 + 0xc4) = *(uint *)(iVar1 + 0xc4) | 1;
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x28));
          FUN_ram_02e6869e("[VCD IF]: Send Default Select Msg to VCD task\n");
          uVar3 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xb03,"VCD_NAV_DefaultSelect");
          uVar3 = 0xfffffffe;
        }
      }
      else {
        uVar3 = 3;
      }
    }
  }
  else {
    uVar3 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar3;
}
