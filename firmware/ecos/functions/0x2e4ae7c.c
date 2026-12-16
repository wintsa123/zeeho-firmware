// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e5c1b4，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4ae7c
// 地址：0x2e4ae7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ae7c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  case 6:
    uVar1 = 6;
    break;
  default:
    *param_2 = 0;
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02e5c1b4(uVar1);
  *param_2 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
