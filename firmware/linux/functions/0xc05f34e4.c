// 功能：sysfs 的 sampling_down_factor 写接口：解析并校验 1-100000 范围内的降采样因子，写入 dbs_data 并重置各 CPU 的 dbs 状态。
// 名称：store_sampling_down_factor
// 地址：0xc05f34e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_sampling_down_factor(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uStack_1c;

  iVar1 = sscanf(param_2,"%u",&uStack_1c);
  if ((iVar1 == 1) && (uStack_1c - 1 < 100000)) {
    *(uint *)(param_1 + 0x4c) = uStack_1c;
    for (piVar2 = *(int **)(param_1 + 0x24); (int *)(param_1 + 0x24) != piVar2;
        piVar2 = (int *)*piVar2) {
      mutex_lock(piVar2 + -0x10);
      piVar2[2] = 1;
      mutex_unlock(piVar2 + -0x10);
    }
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
