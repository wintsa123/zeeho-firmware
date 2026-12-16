// 功能：处理 ETHTOOL_PER_QUEUE 请求：拷贝 0x208 字节队列命令，校验 cmd 字段后分发到 get/set per-queue coalesce（0xe/0xf）。
// 名称：ethtool_set_per_queue
// 地址：0xc062b5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_set_per_queue(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_218 [4];
  int iStack_214;
  undefined1 auStack_210 [512];

  puVar4 = auStack_218;
  uVar3 = *(uint *)(((uint)auStack_218 & 0xffffe000) + 8);
  if (param_2 < 0xfffffdf8 && param_2 + 0x208 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_218,param_2,0x208);
    puVar4 = auStack_210 + (0x200 - iVar1);
    if (iVar1 == 0) {
      if (iStack_214 != param_3) {
        return 0xffffffea;
      }
      if (iStack_214 == 0xe) {
        uVar2 = ethtool_get_per_queue_coalesce(param_1,param_2,auStack_218);
        return uVar2;
      }
      if (iStack_214 == 0xf) {
        uVar2 = ethtool_set_per_queue_coalesce(param_1,param_2,auStack_218);
        return uVar2;
      }
      return 0xffffffa1;
    }
  }
  else {
    iVar1 = 0x208;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
