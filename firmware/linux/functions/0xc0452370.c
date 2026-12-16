// 功能：系统调用 24，处理 16 位标识兼容接口，从当前凭据取得真实用户号并处理无效标识映射。
// 名称：sys_getuid16
// 地址：0xc0452370
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_getuid16(void)

{
  uint uVar1;
  undefined1 uStack00000000;

  uVar1 = *(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) + 4);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0xfffe;
  }
  if ((uVar1 & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  return uVar1;
}
