// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6ac52，使用字符串 "---------------------------- "，并访问全局量 PTR_DAT_ram_02ea56d8_ram_02ea57a0，根据条件分支处理。
// 名称：FUN_ram_02ddbf68
// 地址：0x2ddbf68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddbf68(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;

  FUN_ram_02e6869e("----------------------------\n");
  FUN_ram_02e6869e("Video otp status :\n");
  iVar4 = 0;
  do {
    puVar1 = (undefined4 *)((int)&PTR_DAT_ram_02ea56d8_ram_02ea57a0 + iVar4);
    puVar2 = (uint *)((uint)(byte)(&DAT_ram_02ea5798)[iVar4] * 4 + -0x63ff5100);
    if (*(uint *)((int)&DAT_ram_02ea579c + iVar4) == 0x8000) {
      uVar5 = *puVar2 >> 0xf & 1;
    }
    else {
      uVar5 = (uint)((*(uint *)((int)&DAT_ram_02ea579c + iVar4) & *puVar2) == 0);
    }
    if (uVar5 == 0) {
      puVar3 = &DAT_ram_02ea5650;
    }
    else {
      puVar3 = &DAT_ram_02ea5634;
    }
    iVar4 = iVar4 + 0xc;
    FUN_ram_02e6ac52(puVar3,*puVar1);
  } while (iVar4 != 0x78);
  FUN_ram_02e6869e("----------------------------\n");
  FUN_ram_02e6869e("Audio otp status :\n");
  iVar4 = 0;
  do {
    puVar1 = (undefined4 *)((int)&PTR_DAT_ram_02ea5680_ram_02ea5728 + iVar4);
    if ((*(uint *)((int)&DAT_ram_02ea5724 + iVar4) &
        *(uint *)((uint)(byte)(&DAT_ram_02ea5720)[iVar4] * 4 + -0x63ff5100)) == 0) {
      puVar3 = &DAT_ram_02ea5634;
    }
    else {
      puVar3 = &DAT_ram_02ea5650;
    }
    iVar4 = iVar4 + 0xc;
    FUN_ram_02e6ac52(puVar3,*puVar1);
  } while (iVar4 != 0x78);
  return;
}
