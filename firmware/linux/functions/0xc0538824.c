// 功能：把小端 GUID/UUID 字符串解析为二进制结构：先用 uuid_is_valid 校验格式，非法返回 -EINVAL，合法则调用转换核心。
// 名称：uuid_le_to_bin
// 地址：0xc0538824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
uuid_le_to_bin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = uuid_is_valid();
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  uVar2 = __uuid_to_bin_part_0(param_1,param_2,&DAT_c06e4110,param_4);
  return uVar2;
}
