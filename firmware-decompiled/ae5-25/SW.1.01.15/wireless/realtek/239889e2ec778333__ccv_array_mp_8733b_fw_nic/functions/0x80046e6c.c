// 功能：功能未能确认。向 0x802044c8 写入字节，向 0x802044c9 写入字节，比较 v0 与 2，调用 0x80047f70。
// 名称：FUN_80046e6c
// 地址：0x80046e6c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046e6c(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  cVar1 = *param_3;
  if (param_4 != 0) {
    if (cVar1 == '\0') {
      FUN_80047f70(param_3[1]);
    }
    else {
      if (cVar1 == '\x01') {
        if (cRam802046c8 != '\0') {
          bVar2 = 0xbf;
          bVar3 = *pbRam80201a60;
        }
        else {
          bVar3 = 0xff;
          bVar2 = *pbRam80201a60 | 0x40;
        }
        cRam802046c8 = cRam802046c8 == '\0';
        *pbRam80201a60 = bVar2 & bVar3;
        uVar4 = 0x802046c8;
        uVar5 = 1;
      }
      else {
        if (cVar1 != '\x02') {
          return;
        }
        uRam802044c8 = 0xdd;
        cRam802044c9 = cRam802046c8;
        (*pcRam80200178)(0x802044ca,0x802046ca,2);
        uVar4 = 0x802044c8;
        uVar5 = 4;
      }
      FUN_80046d70(param_1,0,uVar4,uVar5);
    }
  }
  return;
}
