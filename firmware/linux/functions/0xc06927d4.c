// 功能：SA dump 回调：解析请求过滤参数、复制并启动 xfrm_state_walk 遍历。
// 名称：xfrm_dump_sa
// 地址：0xc06927d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_dump_sa(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 uStack_98;
  int iStack_94;
  uint uStack_90;
  undefined2 uStack_8c;
  undefined1 auStack_88 [100];
  int iStack_24;
  int iStack_20;

  puVar3 = (uint *)param_2[1];
  uStack_98 = *param_2;
  uStack_90 = puVar3[2];
  uStack_8c = 2;
  iStack_94 = param_1;
  if (param_2[10] == 0) {
    if (*puVar3 < 0x10) {
      return -0x16;
    }
    iVar1 = nla_parse(auStack_88,0x1b,puVar3 + 4,*puVar3 - 0x10,&DAT_c06faf18);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((iStack_20 != 0) && (iVar1 = kmemdup(iStack_20 + 4,0x24,0x24000c0), iVar1 == 0)) {
      return -0xc;
    }
    uVar2 = 0;
    if (iStack_24 != 0) {
      uVar2 = *(undefined1 *)(iStack_24 + 4);
    }
    xfrm_state_walk_init(param_2 + 0xb,uVar2);
    param_2[10] = 1;
  }
  xfrm_state_walk(&DAT_c082e2c8,param_2 + 0xb,0xc069259d,&uStack_98);
  return *(int *)(param_1 + 0x54);
}
