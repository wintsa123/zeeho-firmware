// 功能：处理 CGROUPSTATS_CMD_GET：从 netlink 属性取 cgroup fd，用 prepare_reply 构建回复，nla_reserve 预留统计块，cgroupstats_build 填充后 send_reply 发送，最后 fput。
// 名称：cgroupstats_user_cmd
// 地址：0xc045dc30
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroupstats_user_cmd(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_1c [2];

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 4);
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = __fdget(*(undefined4 *)(iVar2 + 4));
    uVar3 = uVar1 & 0xfffffffc;
    if (uVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = prepare_reply(param_2,5,auStack_1c,0x2c);
      if (-1 < iVar2) {
        iVar2 = nla_reserve(auStack_1c[0],1,0x28);
        if (iVar2 == 0) {
          iVar2 = -0x5a;
          kfree_skb(auStack_1c[0]);
        }
        else {
          __memzero(iVar2 + 4,0x28);
          iVar2 = cgroupstats_build(iVar2 + 4,*(undefined4 *)(uVar3 + 0xc));
          if (iVar2 < 0) {
            kfree_skb(auStack_1c[0]);
          }
          else {
            iVar2 = send_reply(auStack_1c[0],param_2);
          }
        }
      }
      if ((int)(uVar1 << 0x1f) < 0) {
        fput(uVar3);
        return iVar2;
      }
    }
  }
  return iVar2;
}
