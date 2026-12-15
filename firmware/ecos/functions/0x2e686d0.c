// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "%02X"，并访问全局量 DAT_ram_02eaaddc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e686d0
// 地址：0x2e686d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e686d0(code *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (param_2 < param_3) {
    param_3 = param_3 - param_2;
  }
  for (; 0 < (int)param_3; param_3 = param_3 - 0x10) {
    if (param_4 == 0) {
      uVar1 = param_2;
    }
    else {
      uVar1 = param_2 - param_4;
    }
    (*param_1)(unaff_gp + -0x23e90,uVar1);
    iVar2 = 0;
    do {
      while( true ) {
        if (iVar2 < (int)param_3) {
          (*param_1)("%02X ",*(undefined1 *)(param_2 + iVar2));
        }
        else {
          (*param_1)(&DAT_ram_02eaaddc);
        }
        iVar3 = iVar2 + 1;
        if (iVar2 != 7) break;
        (*param_1)(&DAT_ram_02eac7c8);
        iVar2 = iVar3;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0x10);
    (*param_1)(unaff_gp + -0x23e88);
    iVar2 = 0;
    do {
      if (iVar2 < (int)param_3) {
        uVar1 = (uint)*(byte *)(param_2 + iVar2);
        if (0x5e < uVar1 - 0x20) {
          uVar1 = 0x2e;
        }
      }
      else {
        uVar1 = 0x20;
      }
      iVar2 = iVar2 + 1;
      (*param_1)(unaff_gp + -0x23e84,uVar1);
    } while (iVar2 != 0x10);
    (*param_1)(unaff_gp + -0x23e80);
    param_2 = param_2 + 0x10;
  }
  return;
}
