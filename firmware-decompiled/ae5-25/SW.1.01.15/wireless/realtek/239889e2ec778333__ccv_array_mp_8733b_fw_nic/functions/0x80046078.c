// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_800460c2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80046078
// 地址：0x80046078
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046078(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)0x80204c44;
  while ((int *)*piVar1 < param_1) {
    piVar1 = (int *)*piVar1;
  }
  if ((int *)((int)piVar1 + piVar1[1]) == param_1) {
    piVar1[1] = piVar1[1] + param_1[1];
    param_1 = piVar1;
  }
  iVar2 = *piVar1;
  if ((int)param_1 + param_1[1] == iVar2) {
    if (iVar2 == iRam80204c34) {
      *param_1 = iRam80204c34;
      goto LAB_800460c2;
    }
    param_1[1] = param_1[1] + *(int *)(iVar2 + 4);
    iVar2 = *(int *)*piVar1;
  }
  *param_1 = iVar2;
LAB_800460c2:
  if (piVar1 != param_1) {
    *piVar1 = (int)param_1;
  }
  return;
}
