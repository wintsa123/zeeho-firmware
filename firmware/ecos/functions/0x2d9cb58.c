// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9ca6a、FUN_ram_02d9ed2a、FUN_ram_02dc9ddc、FUN_ram_02da2fda、FUN_ram_02d9cb26，操作全局量 LAB_ram_02d9cc38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9cb58
// 地址：0x2d9cb58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9cb58(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_gp;

  uVar5 = (uint)*(byte *)(unaff_gp + -0x1e337);
  iVar2 = param_1[2];
  *(byte *)(param_1 + 9) = *(byte *)(unaff_gp + -0x1e337);
  iVar6 = param_1[4];
  iVar4 = param_1[6];
  if (iVar2 == 7) {
    iVar2 = *(int *)(unaff_gp + -0x1a30);
    iVar3 = 1;
    if (iVar4 != 0) {
      iVar3 = 2;
    }
    iVar3 = *(short *)(iVar2 + 0x2d2cc) - iVar3;
    *(ushort *)(iVar2 + 0x2d2cc) = (short)iVar3 * (ushort)(-1 < iVar3);
    if ((iVar4 != 0) || (iVar6 == 0)) {
      *(int *)(iVar2 + 0x2d2dc) = *(int *)(iVar2 + 0x2d2dc) + 1;
    }
    iVar4 = *param_1;
LAB_ram_02d9cc38:
    *(uint *)(iVar2 + 0x50) = iVar4 + 1U & 0x7f;
  }
  else {
    if (iVar2 == 9) {
      FUN_ram_02d9ca6a();
    }
    else {
      if (iVar2 == 5) {
        iVar2 = unaff_gp + 0x1b0b8;
        if (*(char *)param_1[0xc] == '\x05') {
          FUN_ram_02d9ed2a(uVar5);
        }
        else if (*(int *)(iVar2 + ((*(byte *)(iVar2 + uVar5 * 0x468 + 0xfd) ^ 1) + uVar5 * 0x11a) *
                                  4 + 0x24) != 0xff) {
          if (*(int *)(*(int *)(unaff_gp + -0x1a24 + uVar5 * 4) + 4) == 0x20) {
            FUN_ram_02dc9ddc();
          }
          else {
            FUN_ram_02da2fda(uVar5);
          }
        }
        iVar2 = iVar2 + uVar5 * 0x468;
        iVar4 = *param_1;
        *(undefined4 *)(iVar2 + 0x28) = 0xff;
        *(undefined4 *)(iVar2 + 0x24) = 0xff;
        *(undefined4 *)(iVar2 + 200) = 0;
        iVar2 = *(int *)(unaff_gp + -0x1a30);
        goto LAB_ram_02d9cc38;
      }
      if (iVar2 == 10) {
        uVar1 = FUN_ram_02d9cb26();
        return uVar1;
      }
      if (iVar2 != 0) {
        return 1;
      }
    }
    iVar2 = *(int *)(unaff_gp + -0x1a30);
    if ((iVar4 != 0) || (iVar6 == 0)) {
      *(int *)(iVar2 + 0x2d2dc) = *(int *)(iVar2 + 0x2d2dc) + 1;
    }
    *(uint *)(iVar2 + 0x50) = *param_1 + 1U & 0x7f;
  }
  *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) = *(undefined2 *)(param_1[0xc] + 0xe);
  return 0xfffffffe;
}
