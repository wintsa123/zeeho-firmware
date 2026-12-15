// 功能：检查记录和回调描述符是否为空，按描述符首字节决定是否将记录编号传给回调。间接目标 pcVar1 + 4 待核。
// 名称：FUN_080130d6
// 地址：0x80130d6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080130d6(undefined2 *param_1)

{
  char *pcVar1;

  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  pcVar1 = *(char **)(param_1 + 0xc);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\0') {
      (**(code **)(pcVar1 + 4))(*param_1);
    }
    else {
      (**(code **)(pcVar1 + 4))();
    }
  }
  return;
}
