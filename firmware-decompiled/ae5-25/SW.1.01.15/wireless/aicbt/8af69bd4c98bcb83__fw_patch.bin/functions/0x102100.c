// 功能：功能未能确认；可见对 func_0x000904f8、func_0x000d8254 的调用。
// 名称：entry_00102100
// 地址：0x102100
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void entry_00102100(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    DAT_00162112 = DAT_00162112 & 0xfb;
    DAT_00162114 = DAT_00162114 & 0xbd;
    func_0x000904f8(0,param_2,param_3);
  }
  else {
    func_0x000904f8();
    if (param_1 == 2) {
      *param_3 = *param_3 & 0xf3;
      param_3[1] = param_3[1] & 0xfe;
    }
  }
  if ((DAT_0010c3d4 == 0) && (DAT_0010bd98 < 2)) {
    DAT_001620f4 = 1;
    local_14 = 0;
    local_24 = 0x5c;
    local_20 = 0x66;
    local_1c = func_0x000d8254(35000,0x271);
    local_18 = func_0x000d8254(0x4074,0x271);
    FUN_00101e38(&local_24);
  }
  return;
}
