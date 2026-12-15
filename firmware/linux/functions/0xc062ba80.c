// 功能：按 ethtool GFEATURES 特性块编号返回对应的 netdev_features 掩码（GSO、GRO、TSO 等能力块）。
// 名称：ethtool_get_feature_mask
// 地址：0xc062ba80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 ethtool_get_feature_mask(undefined4 param_1)

{
  code *pcVar1;

  switch(param_1) {
  case 0x14:
  case 0x15:
    return 0x2000000000;
  case 0x16:
  case 0x17:
    return 0x20000001a;
  case 0x18:
  case 0x19:
    return 1;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc062bad6);
    (*pcVar1)();
  case 0x1e:
  case 0x1f:
    return 0x390000;
  case 0x21:
  case 0x22:
    return 0x20000;
  case 0x23:
  case 0x24:
    return 0x800;
  case 0x2b:
  case 0x2c:
    return 0x4000;
  }
}
