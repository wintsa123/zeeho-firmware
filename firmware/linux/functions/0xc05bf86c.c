// 功能：设置接口默认授权 sysfs 属性：解析布尔值并置位/清除设备 flags 的 0x80 位。
// 名称：interface_authorized_default_store
// 地址：0xc05bf86c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
interface_authorized_default_store
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char acStack_11 [5];

  iVar2 = *(int *)(param_1 + -0x3c);
  iVar1 = kstrtobool(param_3,acStack_11);
  if (iVar1 == 0) {
    if (acStack_11[0] != '\0') {
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) | 0x80;
      return param_4;
    }
    disableIRQinterrupts();
    *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) & 0xffffff7f;
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
