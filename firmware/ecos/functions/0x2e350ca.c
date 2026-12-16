// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e34b80、FUN_ram_02ddc384、FUN_ram_02ddc3de、FUN_ram_02ddc408、FUN_ram_02ddc432，使用字符串 "[TCON][%s:%d] must run SPI_cfg_set first. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e350ca
// 地址：0x2e350ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e350ca(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + 0x7f4);
  if (iVar4 == 0) {
    pcVar2 = "[TCON][%s:%d] must run SPI_cfg_set first.\n";
    uVar3 = 0x207;
  }
  else {
    if (*(int *)(unaff_gp + 0x7f0) == 0) {
      FUN_ram_02e34b80();
    }
    if (*(int *)(unaff_gp + 0x7f0) != 0) {
      cVar1 = *(char *)(iVar4 + 6);
      if (cVar1 != '\0') {
        FUN_ram_02ddc384(cVar1,1);
        FUN_ram_02ddc3de(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 6),1);
        FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 6),1);
        FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 6),1);
      }
      FUN_ram_02ddc384(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
      FUN_ram_02ddc3de(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
      if (*(char *)(*(int *)(unaff_gp + 0x7f4) + 3) != '\0') {
        FUN_ram_02ddc384(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
        FUN_ram_02ddc3de(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
        FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
      }
      FUN_ram_02ddc384(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),1);
      FUN_ram_02ddc3de(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),1);
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),1);
      FUN_ram_02ddc384(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),1);
      FUN_ram_02ddc3de(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),1);
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),1);
      for (uVar5 = 0; uVar5 < *(ushort *)(*(int *)(unaff_gp + 0x7f4) + 0x62);
          uVar5 = uVar5 + 2 & 0xffff) {
        FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
        iVar4 = *(int *)(unaff_gp + 0x7f4) + uVar5 * 2;
        FUN_ram_02e34ee8(*(undefined2 *)(iVar4 + 100),*(undefined2 *)(iVar4 + 0x66),0);
      }
      return;
    }
    pcVar2 = "[TCON][%s:%d] unknown SPI cfg format.\n";
    uVar3 = 0x20e;
  }
  FUN_ram_02e6869e(pcVar2,"Hal_TCON_SPI_init",uVar3);
  return;
}
