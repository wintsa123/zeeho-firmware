// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f33de8、FUN_00f33350，使用字符串 "[CFCP] %s.L%d calCRC, CRC=0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f33430
// 地址：0xf33430
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f33430(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[1];
  FUN_00f33de8("[CFCP] %s.L%d calCRC, CRC=0x%x\n","calCRC",0x171,iVar3,param_4);
  if (*param_1 == 1) {
    iVar3 = FUN_00f33350(param_2,param_3,0);
    *param_1 = 0;
    pcVar1 = "[CFCP] %s.L%d calCRC, crc32_p->isFirst=1, CRC=0x%x\n";
    uVar2 = 0x176;
  }
  else {
    iVar3 = FUN_00f33350(param_2,param_3,iVar3,0);
    pcVar1 = "[CFCP] %s.L%d calCRC, crc32_p->isFirst=0, CRC=0x%x\n";
    uVar2 = 0x17a;
  }
  FUN_00f33de8(pcVar1,"calCRC",uVar2,iVar3,param_4);
  param_1[1] = iVar3;
  return;
}
