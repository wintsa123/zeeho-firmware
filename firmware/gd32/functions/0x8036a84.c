// 功能：申请产测消息缓存，目标指针为空返回 1，忙时返回 2，空闲时置忙并交回缓冲区及容量。
// 名称：FUN_08036a84
// 地址：0x8036a84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08036a84(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  if (DAT_200003b4 == '\0') {
    DAT_200003b4 = 1;
    *_DAT_200003b8 = 0;
    *param_1 = _DAT_200003b8;
    *param_2 = _DAT_200003bc;
    return 0;
  }
  return 2;
}
