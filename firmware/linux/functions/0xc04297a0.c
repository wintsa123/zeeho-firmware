// 功能：系统调用 60，保留低九个权限位并交换当前进程的文件创建掩码，返回旧值。
// 名称：sys_umask
// 地址：0xc04297a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_umask(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 uStack00000000;

  puVar3 = (uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x32c) + 8);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    uVar2 = *puVar3;
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = param_1 & 0x1ff;
  return uVar2;
}
