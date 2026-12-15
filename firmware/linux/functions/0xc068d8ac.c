// 功能：注册密钥管理模块：持锁把 km 对象插入全局 KM 链表。
// 名称：xfrm_register_km
// 地址：0xc068d8ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xfrm_register_km(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *param_1 = &DAT_c08321d8;
  param_1[1] = DAT_c08321dc;
  *DAT_c08321dc = param_1;
  DAT_c08321dc = param_1;
  uStack_8 = param_4;
  __local_bh_enable_ip(xfrm_register_km,0x200);
  return 0;
}
