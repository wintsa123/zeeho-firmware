// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d80464，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc23fe
// 地址：0x2dc23fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc23fe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar2 = 4;
  if (*(int *)(param_1 + 0x2a4) != 0) {
    uVar2 = 2;
  }
  iVar1 = FUN_ram_02db2476(param_1,uVar2);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x2a4) == 0) {
      uVar6 = 2;
      uVar4 = 1;
      uVar5 = 0x6000000;
      uVar2 = 0;
      uVar3 = 0;
    }
    else {
      uVar2 = 0x6000000;
      if (param_2 == 2) {
        uVar6 = 0;
        uVar4 = 0;
        uVar5 = 0;
        uVar3 = 2;
      }
      else {
        uVar3 = 2;
        uVar4 = 0;
        uVar6 = 2;
        uVar5 = 0;
      }
    }
    iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,0,uVar4,uVar5,uVar6,uVar3,uVar2
                            );
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x220);
      return 0;
    }
  }
  return 0xfffffff7;
}
