// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02dcd71c、FUN_ram_02e6869e，使用字符串 "frame list is updating and dont do it in inte…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd78c
// 地址：0x2dcd78c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd78c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (param_1 == 0) {
    iVar3 = *(int *)(unaff_gp + 0x2c0);
  }
  else {
    if (param_1 != 1) {
      return 3;
    }
    iVar3 = *(int *)(unaff_gp + 0x2c4);
  }
  if ((*(int *)(unaff_gp + 0x2c0 + param_1 * 4) != 0) && (iVar3 != 0)) {
    if (*(int *)(iVar3 + 0x1c98) == 0) {
      iVar4 = *(int *)(iVar3 + 0x58);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x140);
        *(undefined4 *)(iVar4 + 0x140) = 0;
      }
      iVar2 = *(int *)(iVar3 + 0x1ca0);
      if (iVar4 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        FUN_ram_02dcd71c(iVar3 + 0x60);
        iVar4 = *(int *)(iVar3 + 0x1ca4);
        *(undefined4 *)(iVar3 + 0x1ca0) = 0;
        *(undefined4 *)(iVar4 + 0xc4) = 0xff;
        *(undefined1 *)(iVar4 + 0xa4) = 0;
        *(int *)(iVar3 + 0x1cb8) = iVar4 + 0x80;
        return 0;
      }
      *(undefined4 *)(iVar3 + 0x1ca0) = *(undefined4 *)(iVar3 + 0x1ca4);
      uVar1 = *(undefined4 *)(iVar3 + 0x1ca8);
      *(int *)(iVar3 + 0x1ca8) = iVar4;
      *(undefined4 *)(iVar3 + 0x1ca4) = uVar1;
      if (*(int *)(iVar4 + 0x7c) != 0) {
        if (iVar2 != 0) {
          FUN_ram_02dcd71c(iVar3 + 0x60);
        }
        iVar2 = *(int *)(iVar3 + 0x1ca0);
        *(int *)(iVar3 + 0x1ca0) = *(int *)(iVar3 + 0x1ca4);
        *(undefined4 *)(iVar3 + 0x1ca4) = *(undefined4 *)(iVar3 + 0x1ca8);
        *(undefined4 *)(iVar3 + 0x1ca8) = 0;
      }
      iVar4 = *(int *)(iVar3 + 0x1ca4);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xc4) = 0xff;
        *(undefined4 *)(iVar4 + 200) = 0xff;
        *(undefined1 *)(iVar4 + 0xa4) = 0;
        *(undefined1 *)(iVar4 + 0xa5) = 0;
        if (*(int *)(iVar3 + 0x1ca0) != 0) {
          *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(*(int *)(iVar3 + 0x1ca0) + 0xc0);
          *(undefined1 *)(iVar4 + 0xa4) = 1;
        }
        if (*(int *)(iVar3 + 0x1ca8) != 0) {
          *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(*(int *)(iVar3 + 0x1ca8) + 0xc0);
          *(undefined1 *)(iVar4 + 0xa5) = 1;
        }
        *(int *)(iVar3 + 0x1cb8) = iVar4 + 0x80;
        if (param_1 == 0) {
          *(undefined1 *)(unaff_gp + -0x1e33e) = 1;
        }
        else {
          *(undefined1 *)(unaff_gp + -0x1e345) = 1;
        }
      }
      if (iVar2 == 0) {
        return 0;
      }
      FUN_ram_02dcd71c(iVar3 + 0x60);
      return 0;
    }
    FUN_ram_02e6869e("frame list is updating and dont do it in interrupt again\n");
  }
  return 1;
}
