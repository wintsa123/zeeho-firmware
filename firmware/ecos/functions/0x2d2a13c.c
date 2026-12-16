// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20450、0x203f4、0x20428，反编译提示：通过 unaff_gp + -0x203f4 处的函数指针间接调用。
// 名称：FUN_ram_02d2a13c
// 地址：0x2d2a13c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a13c(void)

{
  int unaff_gp;
  uint local_18;
  uint local_14;

  if (*(int *)(unaff_gp + -0x20450) == 0) {
    return;
  }
  (**(code **)(unaff_gp + -0x203f4))(&local_18,&local_14,*(code **)(unaff_gp + -0x203f4));
  local_18 = local_18 & local_14;
  *(uint *)(unaff_gp + -0x20428) = local_18;
  if (local_18 != *(uint *)(unaff_gp + -0x20424)) {
    *(uint *)(unaff_gp + -0x20424) = local_18;
    if (*(code **)(unaff_gp + -0x203e8) != (code *)0x0) {
      (**(code **)(unaff_gp + -0x203e8))();
    }
  }
  return;
}
