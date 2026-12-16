// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x200c8、0x200c0、0x200c4。
// 名称：FUN_ram_02e1b78a
// 地址：0x2e1b78a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1b78a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x200c8) = param_1;
  *(undefined4 *)(unaff_gp + 0x200c0) = param_2;
  *(undefined4 *)(unaff_gp + 0x200c4) = param_3;
  *(undefined4 *)(unaff_gp + 0x200cc) = param_4;
  do {
    iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1e1a8))
                      (unaff_gp + 0x200c0,(code *)**(undefined4 **)(unaff_gp + -0x1e1a8));
  } while (iVar1 != 0);
  return;
}
