// 功能：按块号擦除 MTD 块：以块大小*块号作为擦除起始地址组装 erase_info，调用 mtd_erase 擦除该块，返回是否成功。
// 名称：nandmtd_erase_block
// 地址：0xc04f7224
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nandmtd_erase_block(int param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_50 [2];
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  int iStack_1c;

  auStack_50[0] = *(undefined4 *)(param_1 + 0xb0);
  iStack_40 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 8);
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_20 = 0;
  uStack_30 = 1000;
  uStack_2c = 2;
  iStack_48 = iStack_40 * param_2;
  iStack_1c = param_1;
  iVar1 = mtd_erase(auStack_50[0],auStack_50);
  return iVar1 == 0;
}
