// 功能：初始化总线层级：创建 buses kset 及其下的 system kset，供设备模型注册各类总线。
// 名称：buses_init
// 地址：0xc07eb684
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 buses_init(void)

{
  _DAT_c08497b0 = kset_create_and_add(&DAT_c0757004,&DAT_c06ee6c4,0);
  if ((_DAT_c08497b0 == 0) ||
     (_DAT_c08497b4 = kset_create_and_add("system",0,_DAT_c0849794 + 8), _DAT_c08497b4 == 0)) {
    return 0xfffffff4;
  }
  return 0;
}
