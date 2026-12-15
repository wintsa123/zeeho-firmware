// 功能：带 syndrome 的读 OOB 实现：按 ECC 大小和 ooblayout 读取页内数据与校验字节，将其拼装到用户 OOB 缓冲。
// 名称：nand_read_oob_syndrome
// 地址：0xc05ad414
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_read_oob_syndrome(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_2 + 0x504);
  iVar7 = *(int *)(param_2 + 0x514) + *(int *)(param_2 + 0x508) + *(int *)(param_2 + 0x518);
  iVar4 = *(int *)(param_2 + 0x4f0);
  iVar2 = *(int *)(param_1 + 0x1c);
  (**(code **)(param_2 + 0x268))(param_1,0,iVar5,param_3);
  if (0 < *(int *)(param_2 + 0x500)) {
    iVar1 = iVar7 + iVar5;
    iVar6 = 0;
    while( true ) {
      iVar5 = iVar5 + iVar1;
      iVar3 = iVar7;
      if (iVar2 <= iVar7) {
        iVar3 = iVar2;
      }
      iVar6 = iVar6 + 1;
      (**(code **)(param_2 + 0x250))(param_1,iVar4,iVar3);
      iVar2 = iVar2 - iVar3;
      iVar4 = iVar4 + iVar3;
      if (*(int *)(param_2 + 0x500) <= iVar6) break;
      if (*(uint *)(param_1 + 0x14) < 0x201) {
        (**(code **)(param_2 + 0x268))(param_1,0,iVar5,param_3);
      }
      else {
        (**(code **)(param_2 + 0x268))(param_1,5,iVar5,0xffffffff);
      }
    }
  }
  if (0 < iVar2) {
    (**(code **)(param_2 + 0x250))(param_1,iVar4,iVar2);
  }
  return 0;
}
