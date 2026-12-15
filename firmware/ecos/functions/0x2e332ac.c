// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e325b8、FUN_ram_02e3239c、FUN_ram_02e33156、FUN_ram_02e323d6、FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] Can\'t get any PLL clock "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e332ac
// 地址：0x2e332ac
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e332ac(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  uint local_1c;

  if (*(char *)(unaff_gp + -0x1edb4) == '\x01') {
    uVar2 = *(uint *)(unaff_gp + -0x1edb0);
    uVar3 = *(uint *)(unaff_gp + -0x1edac);
    if (uVar3 == 0) {
      uVar3 = (uVar2 * 6) / 5;
    }
  }
  else {
    uVar3 = 10000000;
    uVar2 = 7500000;
  }
  local_1c = param_1;
  if (param_1 == 0) {
    if ((_DAT_ram_9c000208 & 1) == 0) {
      FUN_ram_02e325b8(&local_1c,0,0);
    }
    else {
      FUN_ram_02e3239c(&local_1c,0,0,0,0);
    }
  }
  if (local_1c == 0) {
    if ((_DAT_ram_9c000208 & 1) == 0) {
      local_1c = FUN_ram_02e33156(27000000);
    }
    else {
      local_1c = FUN_ram_02e323d6();
    }
  }
  if (local_1c == 0) {
    FUN_ram_02e6869e("[TCON][%s:%d] Can\'t get any PLL clock\n","Hal_TCON_SET_MIPICMD_Freq_EX",0xb7f
                    );
    return;
  }
  uVar2 = local_1c / uVar2;
  if ((uVar3 < local_1c / uVar2) || (0x3f < uVar2)) {
    iVar1 = 0x3f;
  }
  else {
    iVar1 = uVar2 - 1;
  }
  FUN_ram_02e2f8ba(iVar1);
  return;
}
