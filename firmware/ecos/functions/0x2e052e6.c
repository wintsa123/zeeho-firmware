// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04ba2、FUN_ram_02e6869e、FUN_ram_02d7e336、FUN_ram_02d10d20，使用字符串 "[A]ERROR!!!, unknow packet:%d "，并访问全局量 LAB_ram_02e05378，根据条件分支处理。
// 名称：FUN_ram_02e052e6
// 地址：0x2e052e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e052e6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04ba2(param_1,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = (uint)(*(byte *)(iVar4 + 0x74) >> 4);
    iVar1 = *(int *)(iVar4 + 0x98) + -1;
    *(int *)(iVar4 + 0x98) = iVar1;
    if (0xe < uVar3) {
LAB_ram_02e05378:
      FUN_ram_02e6869e("[A]ERROR!!!, unknow packet:%d\n",uVar3);
      *(code **)(iVar4 + 8) = FUN_ram_02e04bec;
      return 1;
    }
    if ((1 << uVar3 & 0x4187U) == 0) {
      if ((1 << uVar3 & 0x400U) == 0) goto LAB_ram_02e05378;
      *(code **)(iVar4 + 8) = FUN_ram_02e05296;
    }
    else {
      *(code **)(iVar4 + 8) = FUN_ram_02e0555e;
      FUN_ram_02d7e336(*(undefined4 *)(iVar4 + 0x6c),iVar1,1);
      if (*(uint *)(iVar4 + 0x1a0) != 0) {
        lVar5 = FUN_ram_02d10d20((ulonglong)*(uint *)(iVar4 + 0x98) * 90000,
                                 *(uint *)(iVar4 + 0x1a0) >> 3,0);
        *(longlong *)(iVar4 + 0x1b0) = lVar5 + *(longlong *)(iVar4 + 0x1a8);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
