// 功能：CPU 下线处理：写锁保护下检查 policy 所属 CPU 与 governor，调用 governor 的 limits/exit 回调，清 CPU 位图中该位并在必要时重设 policy CPU。
// 名称：cpufreq_offline
// 地址：0xc05f1998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f19b6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_offline(uint param_1)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  uint *puVar4;

  puVar1 = DAT_c082c3bc;
  if ((DAT_c082c3bc != (uint *)0x0) &&
     ((int)((DAT_c082c3bc[(int)(param_1 + 0x1f & (int)param_1 >> 0x20) >> 5] >> (param_1 & 0x1f)) <<
           0x1f) < 0)) {
    puVar4 = DAT_c082c3bc + 0x2c;
    down_write(puVar4);
    if (((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) &&
       (((DAT_c084afac == '\0' && (puVar1[0x10] != 0)) &&
        (pcVar3 = *(code **)(puVar1[0x10] + 0x1c), pcVar3 != (code *)0x0)))) {
      (*pcVar3)(puVar1);
    }
    _clear_bit(param_1,puVar1);
    iVar2 = _DAT_c084af30;
    if ((~*puVar1 & 1) == 0) {
      if (puVar1[4] == param_1) {
        puVar1[4] = 0;
      }
      if (((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) &&
         (iVar2 = cpufreq_start_governor(puVar1), iVar2 != 0)) {
        printk(&DAT_c077c63c,"cpufreq_offline");
      }
    }
    else {
      if ((*(int *)(_DAT_c084af30 + 0x28) == 0) && (*(int *)(_DAT_c084af30 + 0x24) == 0)) {
        puVar1[0xf] = puVar1[0xe];
      }
      else {
        strncpy((char *)(puVar1 + 0x12),(char *)puVar1[0x10],0x10);
      }
      pcVar3 = *(code **)(iVar2 + 0x48);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(puVar1);
        iVar2 = _DAT_c084af30;
      }
      if ((*(int *)(iVar2 + 0x28) != 0) || (*(int *)(iVar2 + 0x24) != 0)) {
        cpufreq_exit_governor(puVar1);
        iVar2 = _DAT_c084af30;
      }
      if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
        (**(code **)(iVar2 + 0x44))(puVar1);
        puVar1[0x1c] = 0;
      }
    }
    up_write(puVar4);
  }
  return 0;
}
