// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2、FUN_ram_02d7e336、FUN_ram_02e6869e，使用字符串 "[V]ERROR!!!, unknow packet:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e051f8
// 地址：0x2e051f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e051f8(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,1);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar5 + 0x98) + -1;
    bVar4 = *(byte *)(iVar5 + 0x74) & 0xf;
    *(int *)(iVar5 + 0x98) = iVar1;
    if (bVar4 == 2) {
      *(code **)(iVar5 + 8) = FUN_ram_02e054ba;
      FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x68),iVar1,1);
    }
    else {
      if (bVar4 == 7) {
        pcVar2 = FUN_ram_02e0539a;
      }
      else {
        FUN_ram_02e6869e("[V]ERROR!!!, unknow packet:%d\n",bVar4);
        pcVar2 = FUN_ram_02e04bec;
      }
      *(code **)(iVar5 + 8) = pcVar2;
    }
    uVar3 = 1;
  }
  return uVar3;
}
