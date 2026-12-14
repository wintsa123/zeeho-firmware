// 功能：首参数非零且测试上下文存在时申请四字节消息，按上下文索引组装目标号，并按 28 位掩码推进下一时点。
// 名称：FUN_00100164
// 地址：0x100164
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100164(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (iVar2 = *_DAT_001001b4, iVar2 != 0)) {
    iVar1 = func_0x00081f98(_DAT_001001b8,(uint)*(byte *)(iVar2 + 3) << 8 | 1,0xff,4);
    if (iVar1 == 0) {
      (**(code **)(_DAT_001001c0 + 0x68))(0,0,0);
    }
    func_0x00081fec(iVar1);
    iVar1 = func_0x000ab570();
    *(uint *)(_DAT_001001bc + 4) = iVar1 + *(int *)(iVar2 + 4) & 0xfffffff;
    func_0x000d6c68();
  }
  return;
}
