// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7518c、FUN_ram_02d7515a、FUN_ram_02d1aff2、FUN_ram_02d49e06，使用字符串 "[DI]: Execute Insert Disc... "，并访问全局量 DAT_ram_02e75c90，根据条件分支处理。
// 名称：FUN_ram_02d4a2e2
// 地址：0x2d4a2e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a2e2(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_24;

  FUN_ram_02e6869e("[DI]: Execute Insert Disc...\n");
  local_24 = 3;
  FUN_ram_02d7518c(*(undefined4 *)(param_1 + 0x28),0x3004,&local_24,1);
  FUN_ram_02e6869e("[DI]: flag01\n");
  FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x28),0x2009,&local_24,1);
  bVar1 = false;
  FUN_ram_02e6869e("[DI]: nStatus: %dn",local_24);
  iVar3 = 0;
  while( true ) {
    if (local_24 == 0) {
      FUN_ram_02d7518c(*(undefined4 *)(param_1 + 0x28),0x300d,&local_24,1);
      FUN_ram_02e6869e("[DI]: Execute Insert Disc...Done\n");
      return 0;
    }
    iVar4 = iVar3 + 1;
    FUN_ram_02e6869e("[DI]: dRetryCount: %d, nStatus: %d\n",iVar3,local_24);
    if (iVar4 < 0xfb) {
      FUN_ram_02d1aff2(0x14);
    }
    else {
      FUN_ram_02e6869e("[DI]: !!!!!! ERROR trayin timeout !!!!!!! Line: %d\n",0x274);
      bVar1 = true;
      iVar4 = 0;
    }
    FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x28),0x2009,&local_24,1);
    if ((local_24 & 0x30) == 0x30) break;
    iVar2 = FUN_ram_02d49e06(param_1);
    iVar3 = iVar4;
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[DI]: New Disc Eject Command In..\n");
      return 0xffffffff;
    }
  }
  FUN_ram_02e6869e("[DI]: Execute Insert Disc...Fail\n");
  if (bVar1) {
    FUN_ram_02e6ac52(&DAT_ram_02e75c90,"_DI_DiscInsert",0x283);
    *(undefined1 *)(param_1 + 0x68) = 1;
    return 0xffffffff;
  }
  return 0xffffffff;
}
