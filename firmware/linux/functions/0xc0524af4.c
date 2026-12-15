// 功能：读取 disk。
// 名称：get_disk
// 地址：0xc0524af4
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_disk(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x208) == 0) ||
     ((iVar2 = *(int *)(*(int *)(param_1 + 0x208) + 0x30), iVar2 != 0 &&
      (iVar1 = try_module_get(iVar2), iVar1 == 0)))) {
    return 0;
  }
  iVar1 = kobject_get(param_1 + 0x70);
  if (iVar1 == 0) {
    module_put(iVar2);
  }
  return iVar1;
}
