// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee、FUN_ram_02db7bbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db91d6
// 地址：0x2db91d6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db91d6(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  char local_21;

  if (param_1 == 0) {
    return -1;
  }
  if (param_2 == (int *)0x0) {
    return -0x18;
  }
  if (*(int *)(param_1 + 0x590) == 0) {
    return -0xd;
  }
  uVar1 = FUN_ram_02db24ee();
  local_21 = '\0';
  pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x18);
  iVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),param_2,uVar1,&local_21,pcVar3);
  if ((iVar2 != 0x12) && (*param_2 == -1)) {
    iVar2 = 0x12;
  }
  if ((local_21 == '\x01') && (*(char *)(param_1 + 0x95a) == '\0')) {
    FUN_ram_02db7bbe(param_1,0x22);
    *(undefined1 *)(param_1 + 0x95a) = 1;
  }
  return iVar2;
}
