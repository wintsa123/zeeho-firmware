// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc70dc、FUN_ram_02dbf4f4、FUN_ram_02db2476、FUN_ram_02d1bb36、FUN_ram_02da39b6，使用字符串 "****Close File "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbf7a2
// 地址：0x2dbf7a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbf7a2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    FUN_ram_02dc70dc(2);
    FUN_ram_02dbf4f4(*(undefined4 *)(param_2 + 0x48c));
  }
  *(undefined4 *)(*(int *)(param_2 + 0x48c) + 0x4cbc) = 0xffffffff;
  iVar1 = FUN_ram_02db2476(param_2,0x200);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02d1bb36();
    FUN_ram_02da39b6(FUN_ram_02dbe970);
    FUN_ram_02d1bb26(uVar2);
    FUN_ram_02d7ce22(*(undefined4 *)(param_2 + 0x44));
    *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
    FUN_ram_02e6869e("****Close File\n");
    FUN_ram_02dc0f6e(*(undefined4 *)(param_2 + 0x39c));
    *(undefined4 *)(param_2 + 0x3e0) = 0;
    FUN_ram_02db24c6(param_2,4);
  }
  FUN_ram_02d7f378(0,0);
  *(undefined4 *)(param_2 + 1000) = 0;
  *(undefined4 *)(param_2 + 0x3ec) = 0;
  *(undefined4 *)(param_2 + 0x3e0) = 0;
  *(undefined4 *)(param_2 + 0x3dc) = 0;
  *(undefined4 *)(param_2 + 0x408) = 0;
  *(undefined4 *)(param_2 + 0x404) = 0;
  *(undefined4 *)(param_2 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x414) = 0;
  *(undefined1 *)(param_2 + 0x4a9) = 0;
  *(undefined1 *)(param_2 + 0x4d0) = 0;
  iVar1 = FUN_ram_02db2476(param_2,0x100);
  if (iVar1 != 0) {
    FUN_ram_02db24c6(param_2,0x100);
  }
  return;
}
