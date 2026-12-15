// 功能：初始化 policy 的调速器：校验 governor 的 min/max 频率约束，必要时回退默认调速器，try_module_get 持有模块引用并调用其 init 回调。
// 名称：cpufreq_init_governor
// 地址：0xc05f20e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_init_governor(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (DAT_c084afac == '\0') {
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x2c) != 0) && (*(uint *)(iVar2 + 0x2c) < *(uint *)(param_1 + 0x20))) {
        iVar2 = cpufreq_fallback_governor();
        if (iVar2 == 0) goto LAB_c05f212e;
        printk(&DAT_c077c7d0,*(undefined4 *)(param_1 + 0x40),iVar2);
        *(int *)(param_1 + 0x40) = iVar2;
      }
      iVar2 = try_module_get(*(undefined4 *)(iVar2 + 0x38));
      if (iVar2 != 0) {
        pcVar1 = *(code **)(*(int *)(param_1 + 0x40) + 0x10);
        if (pcVar1 != (code *)0x0) {
          iVar2 = (*pcVar1)(param_1);
          if (iVar2 == 0) {
            return 0;
          }
          module_put(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x38));
          return iVar2;
        }
        goto LAB_c05f2120;
      }
    }
LAB_c05f212e:
    iVar2 = -0x16;
  }
  else {
LAB_c05f2120:
    iVar2 = 0;
  }
  return iVar2;
}
