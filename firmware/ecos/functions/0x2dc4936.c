// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d80464，操作全局量 LAB_ram_02dc4958，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc4936
// 地址：0x2dc4936
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4936(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  iVar1 = FUN_ram_02db2476(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar2 = 8;
  if (param_2 == 2) {
    uVar2 = 6;
    uVar3 = 0;
    if (*(char *)(param_1 + 0x2e8) == '\0') goto LAB_ram_02dc4958;
  }
  uVar3 = 2;
LAB_ram_02dc4958:
  iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,0,0,0,uVar3,uVar2,0x6000000);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
  return 0;
}
