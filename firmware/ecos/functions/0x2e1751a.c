// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e170ba、FUN_ram_02da39b6、FUN_ram_02d1adb8、FUN_ram_02d1adfc、FUN_ram_02d1ad52，操作全局量 LAB_ram_02e16a5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1751a
// 地址：0x2e1751a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1751a(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x1f808) = 3;
  if (*(int *)(unaff_gp + -0x1debc) != 0) {
    (**(code **)(unaff_gp + 0x1f858))
              (*(undefined4 *)(unaff_gp + 0x1f85c),unaff_gp + -0x1f0d4,0,2,
               *(code **)(unaff_gp + 0x1f858));
    if (*(int *)(unaff_gp + 0x1f82c) != 0) {
      FUN_ram_02e170ba();
    }
    *(undefined4 *)(unaff_gp + 0x1f850) = 0;
    *(undefined4 *)(unaff_gp + -0x1debc) = 0;
  }
  FUN_ram_02da39b6(FUN_ram_02e179c0);
  FUN_ram_02da39b6(&LAB_ram_02e16a5e);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f7fc));
  if (*(int *)(unaff_gp + 0x1f7f8) != 0) {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1f800),0xffffffff);
    *(undefined4 *)(unaff_gp + 0x1f7f8) = 0;
  }
  if (*(int *)(unaff_gp + 0x1f804) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(unaff_gp + 0x1f804) = 0;
  }
  if (*(int *)(unaff_gp + 0x1f800) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(unaff_gp + 0x1f800) = 0;
  }
  if (*(int *)(unaff_gp + 0x1f7fc) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(unaff_gp + 0x1f7fc) = 0;
  }
  if (*(int *)(unaff_gp + 0x200d4) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x200d4) = 0;
  }
  if (*(int *)(unaff_gp + 0x200e4) != 0) {
    if (*(int *)(unaff_gp + 0x20100) == 0) {
      FUN_ram_02d1b5be();
    }
    else {
      FUN_ram_02e26000(unaff_gp + 0x200fc);
    }
    *(undefined4 *)(unaff_gp + 0x200e4) = 0;
  }
  if (*(int *)(unaff_gp + 0x200f0) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x200f0) = 0;
  }
  if (*(int *)(unaff_gp + 0x1ff34) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x1ff34) = 0;
  }
  if (*(int *)(unaff_gp + 0x1ff38) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x1ff38) = 0;
  }
  if (*(int *)(unaff_gp + 0x1ff44) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x1ff44) = 0;
  }
  if (*(int *)(unaff_gp + 0x1ff48) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + 0x1ff48) = 0;
  }
  return;
}
