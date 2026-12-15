// 功能：统计 OOB 中 ECC 字节总数：循环调用 mtd_ooblayout_ecc 遍历各区域并累加区域长度，回调出错时返回错误码。
// 名称：mtd_ooblayout_count_eccbytes
// 地址：0xc05a82a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_ooblayout_count_eccbytes(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;
  int iStack_14;

  iVar3 = 0;
  uStack_18 = 0;
  iStack_14 = 0;
  iVar2 = 0;
  while( true ) {
    iVar1 = mtd_ooblayout_ecc(param_1,iVar2,&uStack_18);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + iStack_14;
    iVar2 = iVar2 + 1;
  }
  if (iVar1 == -0x22) {
    iVar1 = iVar3;
  }
  return iVar1;
}
