// 功能：功能未能确认；可见对 kobject_create_and_add、software_udf 的调用。
// 名称：cpufreq_core_init
// 地址：0xc07ed1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_core_init(void)

{
  code *pcVar1;
  undefined4 uVar2;

  if (DAT_c0800d28 == 0) {
    _DAT_c084af34 = kobject_create_and_add("cpufreq",8);
    uVar2 = 0;
    if (_DAT_c084af34 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc07ed1e2);
      (*pcVar1)();
    }
  }
  else {
    uVar2 = 0xffffffed;
  }
  return uVar2;
}
