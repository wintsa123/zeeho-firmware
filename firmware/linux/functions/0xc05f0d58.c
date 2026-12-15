// 功能：软件 boost 状态切换：根据 enable 遍历 policy 并调整 min_freq 到 boost 频率后重新验证频率表。
// 名称：cpufreq_boost_set_sw
// 地址：0xc05f0d58
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_boost_set_sw(void)

{
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  if ((undefined4 **)DAT_c082c258 == &DAT_c082c258) {
    return -0x16;
  }
  iVar5 = -0x16;
  puVar3 = DAT_c082c258;
  do {
    piVar4 = puVar3 + -0x1e;
    if ((*piVar4 << 0x1f < 0) && (puVar3[-2] != 0)) {
      iVar5 = cpufreq_frequency_table_cpuinfo(piVar4);
      if (iVar5 != 0) {
        printk(&DAT_c077c4d0,"cpufreq_boost_set_sw");
        return iVar5;
      }
      down_write(puVar3 + 0xe);
      cVar1 = DAT_c084afac;
      puVar3[-3] = puVar3[-0x14];
      if (((cVar1 == '\0') && (puVar3[-0xe] != 0)) &&
         (pcVar2 = *(code **)(puVar3[-0xe] + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(piVar4);
      }
      up_write(puVar3 + 0xe);
      iVar5 = 0;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while ((undefined4 **)puVar3 != &DAT_c082c258);
  return iVar5;
}
