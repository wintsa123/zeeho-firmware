// 功能：把 XFRM 状态事件转换成 PF_KEY 通知：确认命名空间有监听者后，按事件类型调用 __pfkey_xfrm_state2msg 构造 SADB_NEWSA/UPDSA/DELSA/EXPIRE 消息并填类型字节(3/4/8等)、序号，再 pfkey_broadcast 广播；分配失败返回-ENOBUFS，其它事件返回0。
// 名称：pfkey_send_notify
// 地址：0xc06c6e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_send_notify(int param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;

  puVar6 = &DAT_c082e2c8;
  if (param_1 == 0) {
    puVar6 = (undefined4 *)param_2[4];
  }
  uVar5 = 0;
  if (*(int *)(*(int *)(puVar6[0x1b0] + 8) + 4) != 0) {
    switch(param_2[3]) {
    case 0x10:
    case 0x11:
    case 0x1a:
      uVar5 = __pfkey_xfrm_state2msg(param_1,1,3);
      if (uVar5 < 0xfffff001) {
        puVar4 = *(undefined1 **)(uVar5 + 0xa8);
        *puVar4 = 2;
        switch(param_2[3]) {
        case 0x10:
          uVar8 = 3;
          break;
        case 0x11:
          uVar8 = 4;
          break;
        default:
          printk(&DAT_c078bc08);
          uVar8 = 0;
          break;
        case 0x18:
          uVar8 = 8;
          break;
        case 0x1a:
          uVar8 = 2;
        }
        puVar4[1] = uVar8;
        cVar2 = *(char *)(param_1 + 0x30);
        if (cVar2 == '3') {
          uVar8 = 2;
        }
        else if (cVar2 == 'l') {
          uVar8 = 9;
        }
        else if (cVar2 == '2') {
          uVar8 = 3;
        }
        else {
          uVar8 = 0;
        }
        puVar4[3] = uVar8;
        puVar4[2] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        *(int *)(puVar4 + 8) = param_2[1];
        *(int *)(puVar4 + 0xc) = param_2[2];
        pfkey_broadcast(uVar5,0x2080020,0,0,&DAT_c082e2c8);
        return 0;
      }
      break;
    default:
      printk(&DAT_c078bc08);
      uVar5 = 0;
      break;
    case 0x18:
      if (*param_2 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      uVar5 = __pfkey_xfrm_state2msg(param_1,0,uVar7);
      if (uVar5 < 0xfffff001) {
        puVar4 = *(undefined1 **)(uVar5 + 0xa8);
        uVar8 = 2;
        puVar4[1] = 8;
        *puVar4 = 2;
        cVar2 = *(char *)(param_1 + 0x30);
        if (cVar2 != '3') {
          if (cVar2 == 'l') {
            uVar8 = 9;
          }
          else if (cVar2 == '2') {
            uVar8 = 3;
          }
          else {
            uVar8 = 0;
          }
        }
        puVar4[3] = uVar8;
        puVar4[2] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
        puVar4[0xd] = 0;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        pfkey_broadcast(uVar5,0x2080020,2,0,&DAT_c082e2c8);
        uVar5 = 0;
      }
      break;
    case 0x1c:
      iVar3 = __alloc_skb(0x20,0x2080020,0,0xffffffff);
      if (iVar3 != 0) {
        puVar4 = (undefined1 *)skb_put(iVar3,0x10);
        sVar1 = (short)*param_2;
        if (sVar1 == 0x33) {
          uVar8 = 2;
        }
        else if (sVar1 == 0x6c) {
          uVar8 = 9;
        }
        else if (sVar1 == 0x32) {
          uVar8 = 3;
        }
        else {
          uVar8 = 0;
        }
        puVar4[3] = uVar8;
        puVar4[1] = 9;
        *(int *)(puVar4 + 8) = param_2[1];
        iVar9 = param_2[2];
        *puVar4 = 2;
        puVar4[4] = 2;
        *(int *)(puVar4 + 0xc) = iVar9;
        puVar4[2] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        pfkey_broadcast(iVar3,0x2080020,0,0,param_2[4]);
        return 0;
      }
      uVar5 = 0xffffff97;
      break;
    case 0x1e:
      uVar5 = 0;
    }
  }
  return uVar5;
}
