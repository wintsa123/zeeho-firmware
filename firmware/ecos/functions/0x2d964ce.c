// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d400、0xa5340、0xa80d6。
// 名称：FUN_ram_02d964ce
// 地址：0x2d964ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d964ce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x2d400);
  iVar1 = *(int *)(iVar2 + 0xa5340);
  *(char *)(iVar2 + 0xa80d6) = (char)*(undefined2 *)(*(int *)(iVar1 + 0x2c) + 0x334);
  *(undefined4 *)(iVar2 + 0xa80b8) = *(undefined4 *)(iVar1 + 0x54);
  iVar3 = *(int *)(iVar1 + 0x58);
  *(int *)(iVar2 + 0xa80b0) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0xa80b4) = *(undefined4 *)(iVar1 + 0x5c);
  }
  *(undefined1 *)(iVar2 + 0xa80bc) = *(undefined1 *)(iVar1 + 0x132c0);
  iVar3 = *(int *)(iVar1 + 0x132bc);
  *(int *)(iVar2 + 0xa80d0) = iVar3;
  if (iVar3 != 0) {
    *(undefined2 *)(iVar2 + 0xa80d4) = *(undefined2 *)(iVar1 + 0x132c2);
  }
  if (*(char *)(*(int *)(iVar2 + 0xa5348) + 0x14d) == '\0') {
    *(undefined4 *)(iVar2 + 0xa80c0) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(iVar2 + 0xa80c4) = *(undefined4 *)(iVar1 + 100);
  }
  if (*(char *)(*(int *)(iVar2 + 0xa5348) + 0x14d) == '\x01') {
    *(undefined4 *)(iVar2 + 0xa80c8) = *(undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar2 + 0xa80cc) = *(undefined4 *)(iVar1 + 0x78);
  }
  iVar3 = *(int *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar2 + 0xa80dc) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar2 + 0xa80e0) = *(undefined4 *)(iVar3 + 0x1a0);
  *(undefined1 *)(iVar2 + 0xa80d7) = *(undefined1 *)(iVar1 + 0x38);
  *(undefined1 *)(iVar2 + 0xa80d8) = *(undefined1 *)(iVar1 + 0x39);
  return;
}
