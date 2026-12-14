// 功能：发送 PF_KEY 消息：拒绝 MSG_OOB，校验长度不超过套接字发送缓冲(sk_sndbuf-32)，分配 skb 并 copy_from_iter 拷入用户数据；核对 sadb_msg 头部(skb长度≥16、版本、类型范围)合法后加锁调用 pfkey_process 分发处理，返回处理结果并释放 skb。
// 名称：pfkey_sendmsg
// 地址：0xc06c51e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_sendmsg(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if ((*(uint *)(param_2 + 0x28) & 1) == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar7 + 0xd0) - 0x20U < param_3) {
      uVar6 = 0xffffffa6;
      iVar2 = 0;
    }
    else {
      iVar2 = __alloc_skb(param_3,0x24000c0,0,0xffffffff);
      if (iVar2 == 0) {
        uVar6 = 0xffffff97;
      }
      else {
        uVar3 = skb_put(iVar2,param_3);
        uVar6 = copy_from_iter(uVar3,param_3,param_2 + 8);
        if (param_3 == uVar6) {
          if (0xf < *(uint *)(iVar2 + 0x54)) {
            pcVar8 = *(char **)(iVar2 + 0xa8);
            if (((*pcVar8 != '\x02') || (*(short *)(pcVar8 + 6) != 0)) ||
               (0x17 < (byte)pcVar8[1] - 1)) {
              uVar6 = 0xffffffea;
              goto LAB_c06c52ac;
            }
            if (1 < *(ushort *)(pcVar8 + 4) &&
                (uint)*(ushort *)(pcVar8 + 4) == *(uint *)(iVar2 + 0x54) >> 3) {
              if (pcVar8 != (char *)0x0) {
                mutex_lock(&DAT_c082eae8);
                uVar6 = pfkey_process(iVar7,iVar2,pcVar8);
                mutex_unlock(&DAT_c082eae8);
                if (uVar6 != 0) {
                  iVar4 = __alloc_skb(0x20,0x24000c0,0,0xffffffff);
                  if (iVar4 == 0) goto LAB_c06c52ac;
                  if (uVar6 + 0x202 < 3) {
                    uVar9 = 4;
                  }
                  else if ((int)-uVar6 < 0x200) {
                    if (uVar6 < 0xffffff01) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(2,0xc06c535c);
                      (*pcVar1)();
                    }
                    uVar9 = (undefined1)-uVar6;
                  }
                  else {
                    uVar9 = 0x16;
                  }
                  puVar5 = (undefined4 *)skb_put(iVar4,0x10);
                  uVar3 = *(undefined4 *)(pcVar8 + 0xc);
                  uVar10 = *(undefined4 *)(pcVar8 + 4);
                  uVar11 = *(undefined4 *)(pcVar8 + 8);
                  *puVar5 = *(undefined4 *)pcVar8;
                  puVar5[1] = uVar10;
                  puVar5[3] = uVar3;
                  *(undefined1 *)(puVar5 + 1) = 2;
                  puVar5[2] = uVar11;
                  *(undefined1 *)((int)puVar5 + 2) = uVar9;
                  *(undefined1 *)((int)puVar5 + 5) = 0;
                  pfkey_broadcast(iVar4,0x24000c0,1,iVar7,&DAT_c082e2c8);
                }
              }
              kfree_skb(iVar2);
              return param_3;
            }
          }
          uVar6 = 0xffffffa6;
        }
        else {
          uVar6 = 0xfffffff2;
        }
      }
    }
  }
  else {
    iVar2 = 0;
    uVar6 = 0xffffffa1;
  }
LAB_c06c52ac:
  kfree_skb(iVar2);
  return uVar6;
}
