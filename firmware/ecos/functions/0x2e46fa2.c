// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4f97e、FUN_ram_02e5e340、FUN_ram_02d1aff2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e46fa2
// 地址：0x2e46fa2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46fa2(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  do {
    FUN_ram_02e4f97e();
    uVar1 = FUN_ram_02e5e340(0xb7);
    if ((((uVar1 & 0x100) == 0) && (iVar3 = FUN_ram_02e5e340(0xa0), iVar3 != 48000)) &&
       (iVar3 = FUN_ram_02e5e340(0xa0), iVar3 != 32000)) {
      iVar3 = FUN_ram_02e5e340(0xa0);
      if (iVar3 == 24000) {
        uVar2 = 10;
      }
      else {
        iVar3 = FUN_ram_02e5e340(0xa0);
        if (iVar3 == 16000) {
          uVar2 = 0xf;
        }
        else {
          iVar3 = FUN_ram_02e5e340(0xa0);
          if (iVar3 == 8000) {
            uVar2 = 0x1f;
          }
          else {
            uVar2 = 100;
          }
        }
      }
    }
    else {
      uVar2 = 1;
    }
    FUN_ram_02d1aff2(uVar2);
  } while (*(short *)(unaff_gp + 0x208a4) != 1);
  return;
}
