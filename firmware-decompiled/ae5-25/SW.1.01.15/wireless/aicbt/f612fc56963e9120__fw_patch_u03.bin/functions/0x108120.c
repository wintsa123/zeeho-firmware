// 功能：功能未能确认；可见对 func_0x000841f0、func_0x000b3368 的调用。
// 名称：FUN_00108120
// 地址：0x108120
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00108120(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  if ((ushort)param_1[1] < 0x800) {
    func_0x000841f0("FLUSH:%x\n");
    func_0x000b3368(param_2 >> 8,0);
  }
  FUN_00107f04(param_3,0xc,*param_1);
  return 0;
}
