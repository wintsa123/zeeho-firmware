// 功能：按五项索引和第二参数的状态组合选择寄存器，分别合成掩码和值并写回一个字节。
// 名称：FUN_80104540
// 地址：0x80104540
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034540。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104540(undefined1 param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;

  if (param_2 == '\0') {
    uVar2 = *puRam8003e3dc & uRam8003e3e0;
LAB_80034576:
    *puRam8003e3dc = uVar2;
  }
  else if (param_2 == '\x01') {
    uVar2 = *puRam8003e3dc | uRam8003e3e4;
    goto LAB_80034576;
  }
  puVar3 = puRam8003e3dc;
  switch(param_1) {
  case 0:
    if (param_2 != '\0') {
      if (param_2 == '\x01') {
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        bVar1 = (byte)*puVar3;
        bVar5 = 0x80;
      }
      else {
        if (param_2 == '\x02') {
          bVar1 = 0xbf;
          bVar4 = (byte)*puRam8003e3dc;
          break;
        }
        if (param_2 != '\x03') {
          return;
        }
        bVar5 = 0x40;
        bVar1 = (byte)*puRam8003e3dc;
      }
      bVar4 = 0xff;
      bVar1 = bVar1 | bVar5;
      break;
    }
    goto LAB_800347b4;
  case 1:
    if (param_2 == '\0') {
      bVar1 = 0xfd;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    else {
      if (param_2 == '\x01') {
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        puVar3 = puRam8003e3e8;
        *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 | 1;
        bVar1 = (byte)*puVar3;
        bVar4 = 2;
        goto LAB_800347f2;
      }
      if (param_2 != '\x02') {
        if (param_2 != '\x03') {
          return;
        }
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        bVar4 = 1;
        bVar1 = (byte)*puRam8003e3e8;
LAB_800347a2:
        *(byte *)puRam8003e3e8 = bVar1 | bVar4;
        return;
      }
      *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc & 0xbf;
      bVar1 = 0xfe;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    break;
  case 2:
    if (param_2 == '\0') {
      bVar1 = 0xf7;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    else {
      if (param_2 == '\x01') {
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        puVar3 = puRam8003e3e8;
        *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 | 4;
        bVar1 = (byte)*puVar3;
        bVar4 = 8;
        goto LAB_800347f2;
      }
      if (param_2 != '\x02') {
        if (param_2 != '\x03') {
          return;
        }
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        bVar4 = 4;
        bVar1 = (byte)*puRam8003e3e8;
        goto LAB_800347a2;
      }
      *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc & 0xbf;
      bVar1 = 0xfb;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    break;
  case 3:
    if (param_2 == '\0') {
      bVar1 = 0xdf;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    else {
      if (param_2 == '\x01') {
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        puVar3 = puRam8003e3e8;
        *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 | 0x10;
        bVar1 = (byte)*puVar3;
        bVar4 = 0x20;
        goto LAB_800347f2;
      }
      if (param_2 != '\x02') {
        if (param_2 != '\x03') {
          return;
        }
        *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
        bVar4 = 0x10;
        bVar1 = (byte)*puRam8003e3e8;
        goto LAB_800347a2;
      }
      *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc & 0xbf;
      bVar1 = 0xef;
      bVar4 = (byte)*puRam8003e3e8;
      puVar3 = puRam8003e3e8;
    }
    break;
  case 4:
    if (param_2 != '\0') {
      if (param_2 != '\x01') {
        if (param_2 == '\x02') {
          *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc & 0xbf;
          *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 & 0xbf;
          return;
        }
        if (param_2 == '\x03') {
          *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
          *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 | 0x40;
          return;
        }
        return;
      }
      *(byte *)puRam8003e3dc = (byte)*puRam8003e3dc | 0x40;
      puVar3 = puRam8003e3e8;
      *(byte *)puRam8003e3e8 = (byte)*puRam8003e3e8 | 0x40;
      bVar1 = (byte)*puVar3;
      bVar4 = 0x80;
LAB_800347f2:
      *(byte *)puVar3 = bVar1 | bVar4;
      return;
    }
    puVar3 = puRam8003e3e8;
LAB_800347b4:
    bVar4 = (byte)*puVar3;
    bVar1 = 0x7f;
    break;
  default:
    return;
  }
  *(byte *)puVar3 = bVar1 & bVar4;
  return;
}
