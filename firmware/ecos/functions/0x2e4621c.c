// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3618c、FUN_ram_02e6869e、FUN_ram_02e39cb8，使用字符串 "[Disp][%s:%d] Get buffer info "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4621c
// 地址：0x2e4621c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4621c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  iVar1 = FUN_ram_02e3618c();
  FUN_ram_02e6869e("[Disp][%s:%d] Get buffer info\n","disp_ipc_fb_GetFramebufferInfo",0x50);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] fbGet failed\n","disp_ipc_fb_GetFramebufferInfo",0x6c);
  }
  else {
    iVar4 = param_1 + 0x1c;
    piVar5 = (int *)(iVar1 + 8);
    do {
      iVar1 = *piVar5;
      if (((iVar1 == 0) || (piVar5[1] == 0)) || ((uint)piVar5[-1] < 3)) {
        *(undefined4 *)(iVar4 + -0x1c) = 0xffffffff;
        *(undefined4 *)(iVar4 + -0x18) = 0;
        *(undefined4 *)(iVar4 + -0x14) = 0;
      }
      else {
        iVar2 = piVar5[-2];
        *(int *)(iVar4 + -0x14) = piVar5[1];
        uVar3 = piVar5[5];
        *(int *)(iVar4 + -0x1c) = iVar2;
        *(int *)(iVar4 + -0xc) = 0x80 << (uVar3 & 0x1f);
        *(int *)(iVar4 + -0x18) = iVar1;
        iVar2 = piVar5[4];
        *(int *)(iVar4 + -0x10) = piVar5[2];
        iVar1 = piVar5[3];
        *(int *)(iVar4 + -4) = iVar2;
        *(int *)(iVar4 + -8) = iVar1;
        FUN_ram_02e39cb8(iVar4);
        *(int *)(iVar4 + 0x50) = piVar5[9];
      }
      iVar4 = iVar4 + 0x7c;
      piVar5 = piVar5 + 0xc;
    } while (iVar4 != param_1 + 400);
  }
  return 0;
}
