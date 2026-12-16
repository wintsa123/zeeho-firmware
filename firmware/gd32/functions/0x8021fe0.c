// 功能：从 0x200055a0 起复制静态偏移备份数据，供 IMU 校准恢复使用。
// 名称：FUN_08021fe0
// 地址：0x8021fe0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021fe0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_2000559c;
  puVar2 = (undefined4 *)(param_1 + -4);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != (undefined4 *)(param_1 + 0x14));
  return 1;
}
