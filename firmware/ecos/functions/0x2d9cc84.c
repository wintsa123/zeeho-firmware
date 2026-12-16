// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02db12ec，按多分支选择处理路径，读写参数对象字段，使用常量 0x1e034、0x1e004、0x1dfe0。
// 名称：FUN_ram_02d9cc84
// 地址：0x2d9cc84
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9cc84(int param_1)

{
  code *pcVar1;
  int unaff_gp;

  switch(**(undefined1 **)(param_1 + 0x30)) {
  case 3:
    *(code **)(unaff_gp + -0x1e034) = FUN_ram_02d9e6d8;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02d9e76a;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02d9e7b8;
    pcVar1 = FUN_ram_02d9e85c;
    break;
  case 4:
    *(undefined1 **)(unaff_gp + -0x1e034) = &LAB_ram_02db12ec;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02db12f6;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02db162e;
    pcVar1 = FUN_ram_02db1344;
    break;
  case 5:
    *(code **)(unaff_gp + -0x1e034) = FUN_ram_02da0564;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02da05ec;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02da0656;
    pcVar1 = FUN_ram_02da0672;
    break;
  case 6:
    *(code **)(unaff_gp + -0x1e034) = FUN_ram_02da7a14;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02da7aa2;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02da7af0;
    pcVar1 = FUN_ram_02da7b1a;
    break;
  case 7:
    *(code **)(unaff_gp + -0x1e034) = FUN_ram_02d9b48c;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02d9b51a;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02d9b44c;
    pcVar1 = FUN_ram_02d9b47a;
    break;
  default:
    *(code **)(unaff_gp + -0x1e034) = FUN_ram_02d9c1c0;
    *(code **)(unaff_gp + -0x1e004) = FUN_ram_02d9c256;
    *(code **)(unaff_gp + -0x1dfe0) = FUN_ram_02d9dcea;
    pcVar1 = FUN_ram_02d9c24c;
  }
  *(code **)(unaff_gp + -0x1e020) = pcVar1;
  return;
}
