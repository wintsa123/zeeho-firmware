// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02ddaa0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dda9bc
// 地址：0x2dda9bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dda9bc(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;

  pbVar2 = (byte *)(*(int *)(param_1 + 0x10) + 0x2dbf4);
  iVar3 = 0;
  do {
    if (param_3 <= iVar3) {
      return;
    }
    pbVar5 = pbVar2;
    for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
      if (iVar1 == 0) {
        if (iVar3 == 0) {
LAB_ram_02ddaa0c:
          bVar4 = param_4;
        }
        else {
          bVar4 = pbVar2[-param_2];
        }
      }
      else {
        if ((0 < iVar3) && (pbVar2[iVar1 - param_2] != pbVar2[iVar1 + -1])) goto LAB_ram_02ddaa0c;
        bVar4 = pbVar2[iVar1 + -1];
      }
      *pbVar5 = bVar4 ^ *pbVar5;
      pbVar5 = pbVar5 + 1;
    }
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + param_2;
  } while( true );
}
