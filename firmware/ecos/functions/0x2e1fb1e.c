// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a22a、FUN_ram_02d19e58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1fb1e
// 地址：0x2e1fb1e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fb1e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x29c);
  pcVar4 = *(code **)(iVar1 + 0x6f0);
  if ((pcVar4 == (code *)0x0) || (iVar5 = *(int *)(iVar1 + 0x6f8), iVar5 == 0)) {
    return 0xfffffff5;
  }
  pcVar3 = *(code **)(iVar1 + 0x6fc);
  FUN_ram_02d1a22a(iVar5,0x20);
  uVar2 = FUN_ram_02d19e58(iVar5);
  if (pcVar3 == (code *)0x0) {
    (*pcVar4)();
  }
  else {
    (*pcVar3)(pcVar4,uVar2);
  }
  return 0;
}
