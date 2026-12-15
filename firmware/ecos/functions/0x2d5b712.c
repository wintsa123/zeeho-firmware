// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5b680、FUN_ram_02d1adfc、FUN_ram_02d57472、FUN_ram_02d1a954、FUN_ram_02d574e8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5b712
// 地址：0x2d5b712
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b712(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  uint local_1c [3];

  if ((*(int *)(unaff_gp + -0x25b4) == 0) || (iVar1 = FUN_ram_02d5b680(local_1c), iVar1 != 0)) {
    uVar2 = 0x651;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
      if ((local_1c[0] < param_1) || (param_1 == 0)) {
        uVar2 = 3;
      }
      else {
        iVar1 = FUN_ram_02d57472();
        if (iVar1 == 0) {
          local_1c[1] = 0x80000009;
          local_1c[2] = param_1;
          iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),local_1c + 1,
                                   8);
          if (iVar1 == 0) {
            FUN_ram_02d574e8();
            iVar1 = FUN_ram_02d574ae();
            if (iVar1 == 0) {
              FUN_ram_02d5765c(3,param_1);
            }
            uVar2 = 0;
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x678,"DVD_GCU_TitleSearch");
            uVar2 = 0xfffffffc;
          }
        }
        else {
          uVar2 = 4;
        }
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
      return uVar2;
    }
    uVar2 = 0x657;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_TitleSearch");
  return 0xfffffffd;
}
