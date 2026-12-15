// 功能：devkmsg 轮询：注册等待队列后比较用户读取序号与日志序号，返回 EPOLLIN|EPOLLRDNORM 等可读掩码，无新日志返回 0。
// 名称：devkmsg_poll
// 地址：0xc043c278
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 devkmsg_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  uint *puVar4;
  bool bVar5;

  puVar4 = *(uint **)(param_1 + 0x78);
  if (puVar4 == (uint *)0x0) {
    return 0x28;
  }
  if ((param_2 != (undefined4 *)0x0) && (pcVar3 = (code *)*param_2, pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1,&DAT_c080a59c,param_2,pcVar3,param_4);
  }
  disableIRQinterrupts();
  uVar2 = puVar4[1];
  bVar5 = _DAT_c08397bc <= uVar2;
  if (uVar2 == _DAT_c08397bc) {
    bVar5 = _DAT_c08397b8 <= *puVar4;
  }
  if (bVar5) {
    uVar1 = 0;
  }
  else {
    bVar5 = _DAT_c08397b4 <= uVar2;
    if (uVar2 == _DAT_c08397b4) {
      bVar5 = _DAT_c08397b0 <= *puVar4;
    }
    if (bVar5) {
      uVar1 = 0x41;
    }
    else {
      uVar1 = 0x4b;
    }
  }
  enableIRQinterrupts();
  return uVar1;
}
