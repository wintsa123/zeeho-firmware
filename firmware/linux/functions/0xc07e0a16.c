// 功能：解析 cachepolicy= 启动参数(early_cachepolicy)：在 5 个候选策略名(每项32字节，首项 "uncached")中按 strlen/memcmp 匹配，未找到则 printk 错误并令索引为 -1；查当前 CPU 架构，若架构<8 或目标策略与当前索引 DAT_c07f90a4 不同，则用 __clear_cr 清除旧策略对应的控制寄存器位、更新当前策略、v7_flush_kern_cache_all 刷新全部缓存、coprocessor_moveto 写回 SCTLR 并通过 InstructionSynchronizationBarrier 同步指令流；若架构>=8 且策略不支持则 printk 提示；返回0。
// 名称：early_cachepolicy
// 地址：0xc07e0a16
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_cachepolicy(void *param_1)

{
  size_t __n;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr1;

  iVar3 = 0;
  __s = "uncached";
  do {
    __n = strlen(__s);
    iVar1 = memcmp(param_1,__s,__n);
    if (iVar1 == 0) goto LAB_c07e0a4a;
    iVar3 = iVar3 + 1;
    __s = __s + 0x20;
  } while (iVar3 != 5);
  printk(&DAT_c0749c68);
  iVar3 = -1;
LAB_c07e0a4a:
  iVar1 = cpu_architecture();
  if ((iVar1 < 8) || (iVar3 == DAT_c07f90a4)) {
    if (iVar3 != DAT_c07f90a4) {
      uVar2 = __clear_cr(*(undefined4 *)(&UNK_c07f9014 + iVar3 * 0x20));
      DAT_c07f90a4 = iVar3;
      v7_flush_kern_cache_all();
      coprocessor_moveto(0xf,0,0,uVar2,in_cr1,in_cr0);
      InstructionSynchronizationBarrier(0xf);
    }
  }
  else {
    printk(&DAT_c0749c34,"uncached" + DAT_c07f90a4 * 0x20);
  }
  return 0;
}
