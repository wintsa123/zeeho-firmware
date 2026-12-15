// 功能：系统调用 200，从当前凭据取得真实组号并处理无效标识映射。
// 名称：sys_getgid
// 地址：0xc0428d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getgid(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 8);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  return iVar1;
}
