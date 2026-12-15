// 功能：获取指定 CPU 的 policy 快照：取得并引用 policy 后把 0xe0 字节复制到调用者缓冲区，再释放引用。
// 名称：cpufreq_get_policy
// 地址：0xc05f0d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_get_policy(void *param_1,undefined4 param_2)

{
  void *__src;

  if ((param_1 == (void *)0x0) || (__src = (void *)cpufreq_cpu_get(param_2), __src == (void *)0x0))
  {
    return 0xffffffea;
  }
  mmiocpy(param_1,__src,0xe0);
  kobject_put((int)__src + 0x80);
  return 0;
}
