// 功能：快速读取指定 CPU 当前频率：取得 policy 后调用驱动的 get 回调或直接返回 policy->cur，随后释放引用。
// 名称：cpufreq_quick_get
// 地址：0xc05f0894
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_quick_get(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  disableIRQinterrupts();
  if (((_DAT_c084af30 == 0) || (*(int *)(_DAT_c084af30 + 0x20) == 0)) ||
     (*(code **)(_DAT_c084af30 + 0x3c) == (code *)0x0)) {
    iVar2 = cpufreq_cpu_get(param_1);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x2c);
      kobject_put(iVar2 + 0x80);
      return uVar1;
    }
  }
  else {
    uVar1 = (**(code **)(_DAT_c084af30 + 0x3c))();
  }
  return uVar1;
}
