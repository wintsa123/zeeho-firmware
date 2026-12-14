// 功能：按外部查询值所处区间读取对象 +0x54 的两种能力，返回对应的分类值 1、3 或 5。
// 名称：FUN_00108e00
// 地址：0x108e00
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

int FUN_00108e00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a258 + param_1 * 4);
  uVar1 = func_0x000992a8();
  iVar2 = 1;
  if (0xb < uVar1) {
    if ((uVar1 < 0x12) && (iVar2 = func_0x000a952c(iVar3 + 0x54,0), iVar2 != 0)) {
      iVar2 = 3;
    }
    else {
      iVar2 = func_0x000a952c(iVar3 + 0x54,1);
      iVar2 = (-(uint)(iVar2 == 0) & 0xfffffffc) + 5;
    }
  }
  return iVar2;
}
