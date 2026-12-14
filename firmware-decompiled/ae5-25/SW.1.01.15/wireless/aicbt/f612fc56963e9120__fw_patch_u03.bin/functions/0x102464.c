// 功能：按模式调整两个控制字节并转交原处理，模式 2 还会更改输出字段并换算时序参数，交给调度对象创建函数。
// 名称：entry_00102464
// 地址：0x102464
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void entry_00102464(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    DAT_0016211a = DAT_0016211a & 0xfb;
    DAT_0016211c = DAT_0016211c & 0xbd;
    func_0x0009053c(0,param_2,param_3);
  }
  else {
    func_0x0009053c();
    if (param_1 == 2) {
      *param_3 = *param_3 & 0xf3;
      param_3[1] = param_3[1] & 0xfe;
    }
  }
  if ((DAT_0010e5b0 == 0) && (DAT_0010df08 < 2)) {
    local_14 = 0;
    local_24 = 0x5c;
    local_20 = 0x66;
    local_1c = func_0x000d853c(35000,0x271);
    local_18 = func_0x000d853c(0x4074,0x271);
    FUN_001021c4(&local_24);
  }
  return;
}
