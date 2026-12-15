// 功能：处理用户下发的 PF_KEY 消息：先 skb_clone 并把副本广播给其它监听者，清零68项扩展头指针表；逐段解析 sadb_ext，按表校验类型、长度、对齐与地址/密钥扩展的长度约束并保存指针，最后按消息类型查 pfkey_handler 表调用处理函数，无处理函数返回-ENOPROTOOPT，格式错误返回-EINVAL。
// 名称：pfkey_process
// 地址：0xc06c4c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_process(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  int aiStack_88 [27];

  uVar1 = skb_clone(param_2,0x24000c0);
  pfkey_broadcast(uVar1,0x24000c0,4,0,&DAT_c082e2c8);
  __memzero(aiStack_88,0x68);
  iVar3 = *(int *)(param_2 + 0x54) + -0x10;
  if (iVar3 < 1) {
LAB_c06c4d7e:
    if ((code *)(&PTR_pfkey_reserved_1_c06fd390)[*(byte *)(param_3 + 1)] != (code *)0x0) {
      uVar1 = (*(code *)(&PTR_pfkey_reserved_1_c06fd390)[*(byte *)(param_3 + 1)])
                        (param_1,param_2,param_3,aiStack_88);
      return uVar1;
    }
    uVar1 = 0xffffffa1;
  }
  else {
    if (3 < iVar3) {
      uVar2 = (uint)*(ushort *)(param_3 + 0x10);
      uVar4 = (uint)*(ushort *)(param_3 + 0x12);
      uVar6 = uVar2 * 8;
      if ((int)uVar6 <= iVar3 && (uVar4 != 0 && 7 < uVar6)) {
        puVar5 = (ushort *)(param_3 + 0x10);
        do {
          if (uVar4 < 0x1b) {
            if ((uVar6 < (byte)(&DAT_c06fd374)[uVar4]) || (aiStack_88[uVar4 + 0x3fffffff] != 0))
            break;
            switch(uVar4) {
            case 5:
            case 6:
            case 7:
            case 0x17:
              if (uVar2 < 2) goto LAB_c06c4d4a;
              if (puVar5[4] == 2) {
                if ((uVar2 != 3) || (0x20 < *(byte *)((int)puVar5 + 5))) goto LAB_c06c4d4a;
              }
              else if ((puVar5[4] != 10) || ((uVar2 != 5 || (0x80 < *(byte *)((int)puVar5 + 5)))))
              goto LAB_c06c4d4a;
              break;
            case 8:
            case 9:
              if (uVar2 < ((int)(puVar5[2] + 7) >> 3) + 0xfU >> 3) goto LAB_c06c4d4a;
              break;
            case 0x18:
              if ((0x1000 < puVar5[3]) || (uVar2 != puVar5[3] + 0xf >> 3)) goto LAB_c06c4d4a;
            }
            aiStack_88[uVar4 + 0x3fffffff] = (int)puVar5;
          }
          iVar3 = iVar3 - uVar6;
          puVar5 = (ushort *)((int)puVar5 + uVar6);
          if (iVar3 < 1) goto LAB_c06c4d7e;
          if (iVar3 < 4) break;
          uVar2 = (uint)*puVar5;
          uVar4 = (uint)puVar5[1];
          uVar6 = uVar2 * 8;
        } while ((int)uVar6 <= iVar3 && (uVar4 != 0 && 7 < uVar6));
      }
    }
LAB_c06c4d4a:
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
