// 功能：NAND 扫描入口：先调用 nand_scan_ident 完成识别，再调用 nand_scan_tail 完成 ECC/回调配置，失败时清理。
// 名称：nand_scan
// 地址：0xc05b1418
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_scan(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = nand_scan_ident(param_1,param_2,0);
  if (iVar1 == 0) {
    nand_scan_tail(param_1);
    return;
  }
  return;
}
