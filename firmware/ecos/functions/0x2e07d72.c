// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e07ce8，使用字符串 " OGG do sync: ip:%x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e07d72
// 地址：0x2e07d72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07d72(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
    FUN_ram_02e6869e("\nOGG do sync: ip:%x\n",*(undefined4 *)(param_1 + 4));
  }
  while( true ) {
    iVar2 = FUN_ram_02e07ce8(param_1,5);
    if (iVar2 == -1) {
      return 0;
    }
    bVar1 = *(byte *)(iVar3 + 0x36);
    if (((uint)*(byte *)(iVar3 + 0x35) << 0x10 | (uint)*(byte *)(iVar3 + 0x34) << 0x18 |
         (uint)*(byte *)(iVar3 + 0x37) | (uint)bVar1 << 8) == 0x4f676753) break;
    *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x37);
    *(undefined4 *)(iVar3 + 0x138) = 1;
    *(code **)(iVar3 + 8) = FUN_ram_02e07bec;
    *(undefined2 *)(iVar3 + 0x134) = 4;
    *(byte *)(iVar3 + 0x34) = *(byte *)(iVar3 + 0x35);
    *(byte *)(iVar3 + 0x35) = bVar1;
    *(undefined1 *)(iVar3 + 0x37) = *(undefined1 *)(iVar3 + 0x38);
  }
  *(code **)(iVar3 + 8) = FUN_ram_02e07ff6;
  return 1;
}
