// 功能：ADB 函数禁用回调：清除函数标志字节 +1（将启用计数位清零），若函数首字节为 0 且 Android 配置启用计数非 0，调用 android_enable 递减引用计数。
// 名称：adb_android_function_disable
// 地址：0xc05df02c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_android_function_disable(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = _DAT_c084a83c;
  pcVar2 = *(char **)(param_1 + 4);
  pcVar2[1] = '\0';
  if ((*pcVar2 == '\0') && (*(int *)(iVar1 + 0x18) != 0)) {
    android_enable();
    return;
  }
  return;
}
