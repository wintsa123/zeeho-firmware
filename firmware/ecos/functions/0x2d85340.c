// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d85340
// 地址：0x2d85340
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d85340(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(code **)(param_1 + 0x24) = FUN_ram_02d85680;
  *(code **)(param_1 + 8) = FUN_ram_02d85680;
  if ((*(int *)(param_1 + 0x28) == 0xf) && (*(char *)(param_1 + 0x104) == '\x01')) {
    *(code **)(param_1 + 0x24) = FUN_ram_02d83820;
    *(code **)(param_1 + 8) = FUN_ram_02d83820;
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined2 *)(param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x118),0,0xc000);
  iVar1 = *(int *)(param_1 + 0x118);
  puVar2 = (undefined4 *)(iVar1 + 8);
  do {
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2 = puVar2 + 6;
  } while (puVar2 != (undefined4 *)(iVar1 + 0xc008));
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  return;
}
