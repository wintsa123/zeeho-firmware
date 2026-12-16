// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[GCU-SS] Menu Language %d not exists. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d634ee
// 地址：0x2d634ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d634ee(int param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(ushort *)(param_1 + 0x24) < param_2) {
    FUN_ram_02e6869e("[GCU-SS] Menu Language %d not exists.\n");
    return 0xffffffff;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x28) + param_2 * 0xc);
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  return 0;
}
