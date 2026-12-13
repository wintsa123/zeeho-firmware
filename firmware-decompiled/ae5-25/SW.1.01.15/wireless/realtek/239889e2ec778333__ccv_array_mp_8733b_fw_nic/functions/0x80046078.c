// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_80046078
// 地址：0x80046078
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046078(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined4 *)&DAT_80204c44;
  while ((undefined4 *)*puVar1 < param_1) {
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((undefined4 *)((int)puVar1 + puVar1[1]) == param_1) {
    puVar1[1] = puVar1[1] + param_1[1];
    param_1 = puVar1;
  }
  puVar2 = (undefined1 *)*puVar1;
  if ((undefined1 *)((int)param_1 + param_1[1]) == puVar2) {
    if (puVar2 == _DAT_80204c34) {
      *param_1 = _DAT_80204c34;
      goto LAB_800460c2;
    }
    param_1[1] = param_1[1] + *(int *)(puVar2 + 4);
    puVar2 = *(undefined1 **)*puVar1;
  }
  *param_1 = puVar2;
LAB_800460c2:
  if (puVar1 != param_1) {
    *puVar1 = param_1;
  }
  return;
}
