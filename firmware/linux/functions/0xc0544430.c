// 功能：解析 netlink 属性流到类型索引表：先用 __memzero 清零 tb 数组，遍历属性校验长度后按类型写入 tb[type]，越界或格式错误限速打印 'nla_parse' 告警并返回错误码。
// 名称：nla_parse
// 地址：0xc0544430
// 组件：Linux
// 反编译器：Ghidra 12.2

int nla_parse(int param_1,int param_2,ushort *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_98 [128];

  if ((param_2 + 1U & 0x3fffffff) != 0) {
    __memzero();
  }
  for (; 3 < param_4; param_4 = param_4 - uVar2) {
    uVar2 = (uint)*param_3;
    if ((uVar2 < 4) || (param_4 < (int)uVar2)) goto LAB_c0544488;
    uVar3 = param_3[1] & 0xffff3fff;
    if ((int)uVar3 <= param_2 && (param_3[1] & 0x3fff) != 0) {
      if ((param_5 != 0) && (iVar1 = validate_nla(param_3,param_2), iVar1 < 0)) {
        return iVar1;
      }
      *(ushort **)(param_1 + uVar3 * 4) = param_3;
      uVar2 = (uint)*param_3;
    }
    uVar2 = uVar2 + 3 & 0xfffffffc;
    param_3 = (ushort *)((int)param_3 + uVar2);
  }
  if (0 < param_4) {
LAB_c0544488:
    iVar1 = ___ratelimit(&DAT_c081d1a0,"nla_parse");
    if (iVar1 != 0) {
      printk(&DAT_c076232c,param_4,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x30c)
      ;
    }
  }
  return 0;
}
