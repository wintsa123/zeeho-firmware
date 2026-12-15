// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1a55c，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02d2e50a，根据条件分支处理。
// 名称：FUN_ram_02d2e4b4
// 地址：0x2d2e4b4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2e4b4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_FreeSize");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar3 == uVar2) {
    iVar4 = iVar4 + -1;
  }
  else {
    if (uVar2 <= uVar3) {
      if (uVar3 <= uVar2) {
        iVar4 = 0;
        goto LAB_ram_02d2e50a;
      }
      uVar2 = uVar2 + iVar4;
    }
    iVar4 = (uVar2 - 1) - uVar3;
  }
LAB_ram_02d2e50a:
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_FreeSize");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return iVar4;
}
