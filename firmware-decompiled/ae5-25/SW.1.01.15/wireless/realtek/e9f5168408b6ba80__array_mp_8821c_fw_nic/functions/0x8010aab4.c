// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字，比较 s1 与 10，在 0x8010ab0e 经 v0 转交处理。
// 名称：FUN_8010aab4
// 地址：0x8010aab4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003aab4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010aab4(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;

  *puRam8003e2b0 = 0x8003aab5;
  pbVar2 = (byte *)0x80207dee;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8214) & 1) != 0) &&
       (*(uint *)(pbVar2 + 6) <= *(uint *)(pbVar2 + 10))) {
      if ((char)pbVar2[1] == -1) {
        (**(code **)(pbVar2 + 0xe))(*(undefined4 *)(pbVar2 + 0x12));
      }
      else {
        *pbVar2 = *pbVar2 + 1;
        if ((int)(char)pbVar2[1] < (int)(uint)*pbVar2) {
          *(byte *)(iVar1 + -0x7fdf8214) = *(byte *)(iVar1 + -0x7fdf8214) & 0xfe;
          goto LAB_8003ab40;
        }
        (**(code **)(pbVar2 + 0xe))(*(undefined4 *)(pbVar2 + 0x12));
      }
      pbVar2[10] = 0;
      pbVar2[0xb] = 0;
      pbVar2[0xc] = 0;
      pbVar2[0xd] = 0;
    }
LAB_8003ab40:
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + 0x18;
    if (iVar3 == 10) {
      return;
    }
  } while( true );
}
