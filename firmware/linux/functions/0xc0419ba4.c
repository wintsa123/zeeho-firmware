// 功能：按 4 字节步长从物理地址映射区读取并十六进制打印内存内容，每 16 字节换行输出地址前缀。
// 名称：dumpPhysMem
// 地址：0xc0419ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dumpPhysMem(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;

  if (param_2 != 0) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 << 0x1c;
      if (iVar2 == 0) {
        dbg_printf("\n%08X:  ",param_1 + uVar3);
        iVar2 = extraout_r2;
      }
      if ((param_1 & 3) != 0) {
        return 0;
      }
      puVar1 = (undefined4 *)(param_1 + 0x7f000000 + uVar3);
      uVar3 = uVar3 + 4;
      dbg_printf("%08X ",*puVar1,iVar2,0,param_4);
    } while (uVar3 < param_2);
  }
  dbg_printf("\n");
  return 1;
}
