// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d9a886、FUN_ram_02e04764、FUN_ram_02d9a75c、FUN_ram_02d7f3a0，使用字符串 "CT_RMF_OpenVideoStream!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e03906
// 地址：0x2e03906
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e03906(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_38;
  undefined1 auStack_34 [4];

  iVar4 = *(int *)(param_1 + 0xc);
  *(uint *)(iVar4 + -0x8c) = *(uint *)(iVar4 + -0x8c) & 0xfffffffd;
  FUN_ram_02e6869e("CT_RMF_OpenVideoStream!!\n");
  *(undefined4 *)(iVar4 + 0x108) = param_2;
  if (*(int *)(param_3 + 0x28) != 8) {
    return -4;
  }
  iVar2 = FUN_ram_02d9a886(param_2,0,0);
  if (iVar2 == 0) {
    iVar3 = FUN_ram_02e04764(*(undefined4 *)(iVar4 + 0xa4));
    if (iVar3 == 0) {
      return -4;
    }
    iVar2 = FUN_ram_02d9a75c(param_2,*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x40),
                             iVar4 + 0x164);
    if (iVar2 == 0) {
      FUN_ram_02d7f3a0(param_2,&local_38,auStack_34);
      if (local_38 == 3) {
        FUN_ram_02d9a7c8(param_2);
        return -0xf;
      }
      uVar1 = *(ushort *)(iVar3 + 0x16);
      *(uint *)(param_3 + 0x2c) = (uint)uVar1;
      *(uint *)(iVar4 + 0x140) = (uint)uVar1;
      *(uint *)(iVar4 + -0x8c) = *(uint *)(iVar4 + -0x8c) | 2;
    }
    else {
      FUN_ram_02d9a7c8();
    }
  }
  return iVar2;
}
